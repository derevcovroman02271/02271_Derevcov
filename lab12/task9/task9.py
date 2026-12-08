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
