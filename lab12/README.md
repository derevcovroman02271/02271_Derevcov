# Языки программирования
## Лабораторная работа 12

**Первые шесть заданий требуется выполнить на языке С++.**
### Задание 1 **(2)**

*Запишите класс* **box** *с тремя скрытыми полями типа с плавающей
точкой:* **length**, **widht**, **height**. *Добавьте в класс инициализирующий
конструктор. Найдите размер одного объекта этого класса с
использованием* **sizeof**.
- 3 поля 8 байт
```
class box {
private:
    double length;
    double width;
    double height;
public:
    box(double l, double w, double h):
        length(l), width(w), height(h) {
}
```

```
#include <iostream>
#include "box.hpp"

int main() {
    box a(10, 8, 5);
    std::cout << sizeof(a) << std::endl;
    return 0;
}
```

### Задание 2 **(2)**

*Добавьте в класс методы для вычисления объема коробки и
площади поверхности всех граней. Напишите программу, тестирующую
работу методов. Проверьте, изменился ли размер одного объекта этого
класса. Объясните результат*

```
#include <iostream>
#include "box.hpp"

int main() {
    box a(10, 8, 5);
    std::cout << "box volume = " << a.volume() << std::endl;
    std::cout << "box surface = " << a.surface() << std::endl;
    std::cout << "object size = " << sizeof(a) << std::endl;
    return 0;
}
```

```
class box {
private:
    double length;
    double width;
    double height;

public:
    box(double l, double w, double h):
        length(l), width(w), height(h) {
    }

    double volume() {
        return length * width * height;
    }

    double surface() {
        return 2 * (length * width +
                    length * height +
                    width * height);
    }
};
```
### Задание 3 **(2)**

*Создайте два объекта* **x** *и* **y** *класса* **box** *в куче. Напишите
программу, для проверки работы методов, которая будет использовать
оба объекта. Не забывайте, что объекты созданные в куче следует
освобождать.*

*В отчет запишите отличия программы на С++ от аналогичной на программы на Java*

```
#include <iostream>
#include "box.hpp"

int main() {
    box *a = new box(10, 8, 5);
    box *b = new box(5, 7, 12);

    if (a->volume() > b->volume()) {
        std::cout << "box A greater than box B" << std::endl;
    } else {
        std::cout << "box B greater than box A" << std::endl;
    }

    std::cout << "box A volume = " << a->volume() << std::endl;
    std::cout << "box B volume = " << b->volume() << std::endl;

    std::cout << "summary surface = "
              << a->surface() + b->surface() << std::endl;

    delete a;
    delete b;

    return 0;
}
```
- В C++ объекты можно создавать в куче через new и удалять вручную через delete, а обращаться к членам по указателю через ->. В Java объекты в куче создаются через new, но память за ними очищает сборщик мусора, указателей и оператора -> там нет, а вместо них используются ссылки и точка.


### Задание 4 **(2)**

*Добавьте в класс одно статическое поле и метод для вывода
адресов всех четырех полей. Создайте три объекта этого класса в
куче, в статической памяти и на стеке. Выведите адреса полей.
Объясните результат.*

```
#include <iostream>

using namespace std;

class box {
private:
    double length;
    double width;
    double height;
    static int count;

public:
    box(double l, double w, double h) : length(l), width(w), height(h) {
        count++;
    }

    double volume() const {
        return length * width * height;
    }

    double surface() const {
        return 2 * (length * width + length * height + width * height);
    }

    void print_addresses() const {
        cout << "  &length = " << &length << "\n";
        cout << "  &width  = " << &width << "\n";
        cout << "  &height = " << &height << "\n";
        cout << "  &count  = " << &count << "\n\n";
    }
};

int box::count = 0;

box static_box(1, 2, 3);

int main() {
    box stack_box(4, 5, 6);
    box* heap_box = new box(7, 8, 9);

    cout << "Static object:\n";
    static_box.print_addresses();

    cout << "Stack object:\n";
    stack_box.print_addresses();

    cout << "Heap object:\n";
    heap_box->print_addresses();

    delete heap_box;
    return 0;
}
```
- У каждого объекта свои адреса полей length, width и height, идут подряд с шагом 8 байт (размер double).
- Поля static_box, stack_box и *heap_box лежат в разных областях памяти, поэтому адреса сильно отличаются (статическая память, стек и куча).
- Адрес статического поля count одинаковый во всех трех случаях, потому что оно одно на весь класс и лежит в области статических данных. В размер объекта sizeof(box) оно не входит.

### Задание 5 **(2)**

*Напишите программу, которая продемонстрирует разницу между
присваиванием* ```x=y``` *и* ```*x=*y```.

```
#include <iostream>

using namespace std;

class box {
private:
    double length;
    double width;
    double height;

public:
    box(double l, double w, double h) : length(l), width(w), height(h) {}

    void set_length(double l) { length = l; }

    void print(const char* name) const {
        cout << name << " (addr=" << this << "): "
             << length << " x " << width << " x " << height << "\n";
    }
};

int main() {
    cout << "=== 1. *x = *y ===\n";
    box* x = new box(10, 8, 5);
    box* y = new box(2, 3, 4);

    *x = *y;

    x->print("x");
    y->print("y");

    x->set_length(99);
    cout << "After x->set_length(99):\n";
    x->print("x");
    y->print("y");

    delete x;
    delete y;

    cout << "\n=== 2. x = y ===\n";
    x = new box(10, 8, 5);
    y = new box(2, 3, 4);

    box* saved_x = x;
    x = y;

    x->print("x");
    y->print("y");

    x->set_length(99);
    cout << "After x->set_length(99):\n";
    x->print("x");
    y->print("y");

    delete saved_x;
    delete y;
    return 0;
}
```
- В первом случае (*x = *y) копируются значения полей из одного объекта в другой, адреса у x и y разные. Когда меняешь поле через x, объект y не меняется.
Во втором случае (x = y) указатель x начинает указывать на тот же объект, что и y. Адреса становятся одинаковыми, поэтому изменение через x видно и через y. Старый адрес x лучше сохранить заранее, чтобы не потерять память до delete.


### Задание 6 **(3)**

*Запишите класс* **rational** *(рациональное число, представленное в
виде дроби).*
```
class rational {
private :
    long long nom;
    unsigned long long denom;
};
```
*Добавьте в класс конструкторы так, чтобы:*

* *по умолчанию дробь инициализировалась как* ```0/1```;
* *работала инициализация* ```rational r = 3;```
* *работала инициализация* ```rational r(-2, 3);```
* *работала инициализация* ```rational t = r;```

```
#include <iostream>
#include <cstdlib>

using namespace std;

class rational {
private:
    long long nom;
    unsigned long long denom;

    static unsigned long long gcd(unsigned long long a, unsigned long long b) {
        while (b != 0) {
            unsigned long long temp = a % b;
            a = b;
            b = temp;
        }
        return a;
    }

    void normalize() {
        if (denom == 0) {
            denom = 1;
        }
        if (nom == 0) {
            denom = 1;
            return;
        }
        unsigned long long abs_nom = (nom < 0)
            ? static_cast<unsigned long long>(-(nom + 1)) + 1ULL
            : static_cast<unsigned long long>(nom);
        unsigned long long g = gcd(abs_nom, denom);
        if (g > 1) {
            nom /= static_cast<long long>(g);
            denom /= g;
        }
    }

public:
    rational() : nom(0), denom(1) {}

    rational(long long n) : nom(n), denom(1) {
        normalize();
    }

    rational(long long n, unsigned long long d) : nom(n), denom(d) {
        normalize();
    }

    rational(const rational& other) : nom(other.nom), denom(other.denom) {}

    void print() const {
        cout << nom << "/" << denom << "\n";
    }
};

int main() {
    rational a;
    rational r = 3;
    rational r2(-2, 3);
    rational t = r2;
    rational r3(4, -6);

    a.print();
    r.print();
    r2.print();
    t.print();
    r3.print();

    return 0;
}
```

### Задание 7 **(2)**

*Напишите программу на Python в которой будет определяться
класс* **Point** *с двумя полями* **x** *и* **y**. *Класс должен содержать
конструктор и метод* **__str__** *для создания текстового представления
точки.*

*Напишите программу для проверки работы методов.*

*Выыведите словарь полей объекта и ссылку на класс объекта, используя.*
**__dict__** *и* **class**

*В отчете опишите особенности объективной модели питон, которые видны из этого примера.*

```
class Point:
    def __init__(self, x, y):
        self.x = x
        self.y = y

    def __str__(self):
        return '(' + str(self.x) + '; ' + str(self.y) + ')'


a = Point(10, -3)
b = Point(5, 6)
print(a.__dict__)
print(b.__dict__)
print(a.__class__)
print(b.__class__)
print("A=", a)
print("B=", b)
```
- Поля объекта хранятся в словаре __dict__ конкретного экземпляра, поэтому у разных объектов могут быть свои наборы атрибутов, заданные в __init__.
- Через __class__ объект хранит ссылку на свой класс, а сам класс в питоне тоже является объектом.
- Методы с двойным подчеркиванием (__init__, __str__) работают автоматически при создании объекта и при переводе его в строку, например в print.


### Задание 8 **(2)**

*Напишите программу на Python в которой будет определяться класс*
**Rectangle** *с двумя полями типа* **Point**. *Точки задают левый верхний
и правый нижний угол прямоугольника. Класс должен содержать
конструктор и метод* **__str__** *для создания текстового представления
прямоугольника.* 

*Напишите программу для проверки работы методов.*
```
class Point:
    def __init__(self, x, y):
        self.x = x
        self.y = y

    def __str__(self):
        return '(' + str(self.x) + '; ' + str(self.y) + ')'


class Rectangle:
    def __init__(self, top_left, bottom_right):
        self.top_left = top_left
        self.bottom_right = bottom_right

    def __str__(self):
        return '[' + str(self.top_left) + ', ' + str(self.bottom_right) + ']'


p1 = Point(0, 10)
p2 = Point(6, 2)
rect = Rectangle(p1, p2)

print(rect.__dict__)
print(rect.__class__)
print("Rectangle:", rect)
```

### Задание 9 **(2)**

*Добавьте в класс функцию для вычисления площади
прямоугольника. Функцию следует добавить не в момент
определения класса, а в процессе работы программы.*

*Проверьте работоспособность функции.*
```
class Point:
    def __init__(self, x, y):
        self.x = x
        self.y = y

    def __str__(self):
        return '(' + str(self.x) + '; ' + str(self.y) + ')'


class Rectangle:
    def __init__(self, top_left, bottom_right):
        self.top_left = top_left
        self.bottom_right = bottom_right

    def __str__(self):
        return '[' + str(self.top_left) + ', ' + str(self.bottom_right) + ']'


def area(self):
    width = abs(self.bottom_right.x - self.top_left.x)
    height = abs(self.top_left.y - self.bottom_right.y)
    return width * height


Rectangle.area = area

p1 = Point(0, 10)
p2 = Point(6, 2)
rect = Rectangle(p1, p2)

print(rect)
print("Area:", rect.area())
```
![Скриншот](task9/2026-12-08_18-45-03.png)

### Задание 10 **(2)**

*Добавьте в программу класс* **Segment** *с двумя полями типа*
**Point**. *Точки задают концы отрезка. Класс должен содержать
конструктор, метод* **__str__** *для создания текстового представления
отрезка и метод* **length** *для нахождения длины отрезка.*

*Напишите программу для проверки работы методов.*

*Измените тип ранее созданного объекта класса* **Rectangle** *на* **Segment**.
*Объект должен создаваться с типом* **Rectangle**, *а после изменить тип
на* **Segment**.

*Проверьте работу методов до и после изменения типа.*

```
class Point:
    def __init__(self, x, y):
        self.x = x
        self.y = y

    def __str__(self):
        return '(' + str(self.x) + '; ' + str(self.y) + ')'


class Rectangle:
    def __init__(self, top_left, bottom_right):
        self.top_left = top_left
        self.bottom_right = bottom_right

    def __str__(self):
        return '[' + str(self.top_left) + ', ' + str(self.bottom_right) + ']'


class Segment:
    def __init__(self, start, end):
        self.start = start
        self.end = end

    def __str__(self):
        return '{' + str(self.start) + ' - ' + str(self.end) + '}'

    def length(self):
        dx = self.end.x - self.start.x
        dy = self.end.y - self.start.y
        return (dx * dx + dy * dy) ** 0.5


p1 = Point(0, 10)
p2 = Point(6, 2)

obj = Rectangle(p1, p2)
print("before:")
print("  class =", obj.__class__.__name__)
print("  obj =", obj)
print("  dict =", obj.__dict__)

obj.__class__ = Segment
obj.start = p1
obj.end = p2
del obj.top_left
del obj.bottom_right

print("after:")
print("  class =", obj.__class__.__name__)
print("  obj =", obj)
print("  length =", obj.length())
print("  dict =", obj.__dict__)
```
- Тип объекта в питоне хранится в поле __class__, его можно поменять прямо во время работы программы.
- После смены типа объект начинает использовать методы нового класса, тут это __str__ и length из Segment.
- Поля старого класса не подходят новому, поэтому top_left и bottom_right пришлось убрать и завести start и end. Иначе методы Segment не найдут нужные атрибуты и упадут с ошибкой.
- В C++ так тип объекта поменять нельзя, там тип фиксируется при создании.

![Результат работы программы](task10/2026-12-08_20-54-53.png)



## Дополнительные задания

### Задание 1 **(20)**

*Напишите на языке С++ класс* **matrix** для работы с матрицами квадратного вида. Напишите методы для нахождения 
определителя матрицы, для сложения и умножения матриц, для умножения матрицы на число.

```
#include <iostream>
#include <vector>
#include <cmath>
#include <stdexcept>

using namespace std;

class matrix {
private:
    int n;
    vector<vector<double>> data;

public:
    matrix() : n(1), data(1, vector<double>(1, 0.0)) {}

    explicit matrix(int size) : n(size), data(size, vector<double>(size, 0.0)) {
        if (size <= 0) {
            throw invalid_argument("bad size");
        }
    }

    matrix(const vector<vector<double>>& values) {
        n = values.size();
        if (n == 0) {
            throw invalid_argument("empty matrix");
        }
        for (const auto& row : values) {
            if ((int)row.size() != n) {
                throw invalid_argument("not square");
            }
        }
        data = values;
    }

    int size() const {
        return n;
    }

    double& at(int i, int j) {
        return data[i][j];
    }

    double at(int i, int j) const {
        return data[i][j];
    }

    double determinant() const {
        if (n == 1) {
            return data[0][0];
        }

        vector<vector<double>> a = data;
        double det = 1.0;

        for (int col = 0; col < n; col++) {
            int pivot = col;
            for (int row = col + 1; row < n; row++) {
                if (fabs(a[row][col]) > fabs(a[pivot][col])) {
                    pivot = row;
                }
            }

            if (fabs(a[pivot][col]) < 1e-12) {
                return 0.0;
            }

            if (pivot != col) {
                swap(a[pivot], a[col]);
                det = -det;
            }

            det *= a[col][col];

            for (int row = col + 1; row < n; row++) {
                double k = a[row][col] / a[col][col];
                for (int j = col; j < n; j++) {
                    a[row][j] -= k * a[col][j];
                }
            }
        }

        return det;
    }

    matrix operator+(const matrix& other) const {
        if (n != other.n) {
            throw invalid_argument("size mismatch");
        }
        matrix res(n);
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                res.data[i][j] = data[i][j] + other.data[i][j];
            }
        }
        return res;
    }

    matrix operator*(const matrix& other) const {
        if (n != other.n) {
            throw invalid_argument("size mismatch");
        }
        matrix res(n);
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                double sum = 0;
                for (int k = 0; k < n; k++) {
                    sum += data[i][k] * other.data[k][j];
                }
                res.data[i][j] = sum;
            }
        }
        return res;
    }

    matrix operator*(double scalar) const {
        matrix res(n);
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                res.data[i][j] = data[i][j] * scalar;
            }
        }
        return res;
    }

    void print() const {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                cout << data[i][j] << " ";
            }
            cout << "\n";
        }
    }
};

int main() {
    matrix a = {
        {2, 1, 0},
        {1, 3, 1},
        {0, 1, 2}
    };

    matrix b = {
        {1, 0, 2},
        {0, 1, 0},
        {3, 0, 1}
    };

    cout << "A:\n";
    a.print();

    cout << "B:\n";
    b.print();

    cout << "det(A) = " << a.determinant() << "\n";
    cout << "det(B) = " << b.determinant() << "\n";

    cout << "A + B:\n";
    (a + b).print();

    cout << "A * B:\n";
    (a * b).print();

    cout << "A * 2.5:\n";
    (a * 2.5).print();

    return 0;
}
```

