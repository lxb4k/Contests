/*Реализуйте классы Point и Vector.

Класс Point содержит:

    два публичных поля целого типа x и y - координаты точки в ПДСК;
    конструктор, принимающий и запоминающий координаты точки;
    метод move, который принимает вектор или ссылку на вектор (по вашему усмотрению) и сдвигает точку в новое положение.

Класс Vector содержит:

    два публичных поля целого типа x и y - компоненты вектора по соответствующим осям;
    конструктор, принимающий две точки или ссылки на точки (по вашему усмотрению) - в порядке: точка начала и точка конца вектора соответственно.
*/

#include <iostream>

// ===== НАЧАЛО РЕШЕНИЯ =====
class Vector;

class Point {
    public:
        int x, y;
        Point(int x, int y) : x(x), y(y) {}
        void move(const Vector& dir);
};

class Vector {
    public:
        int x, y;

        Vector(const Point& x, const Point& y) {
            this->x = y.x - x.x;
            this->y = y.y - x.y;
        }

};

void Point::move(const Vector& dir) {
    x += dir.x;
    y += dir.y;
};
// ===== КОНЕЦ РЕШЕНИЯ =====

int main(){
    int x1, y1, x2, y2, x3, y3;
    std::cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3;

    Point p(x1, y1);
    Vector dir(Point(x2, y2), Point(x3, y3));
    p.move(dir);

    std::cout << p.x << ' ' << p.y;
}
