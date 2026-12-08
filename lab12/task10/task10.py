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
