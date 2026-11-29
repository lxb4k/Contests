/*Реализуйте базовый класс Shape и три класса-наследника Rectangle, Circle и Triangle.

Конструкторы классов принимают:

    Rectangle(int a, int b) - длину и ширину прямоугольника соответственно;
    Circle(int r) - радиус окружности;
    Triangle(int a, int b, int c) - длины сторон треугольника. Если такой треугольник не существует, в качестве периметра нужно вернуть ноль;

В классе Shape создайте метод double getPerimeter(), которая будет возвращать периметр объекта некоторой формы. В каждом из подклассов переопределите этот метод, чтобы он возвращал соответствующее значение периметра для каждой фигуры.
*/

#include <iostream>
#include <vector>

// ===== НАЧАЛО РЕШЕНИЯ =====
#include <cmath>

class Shape {
    public:
        virtual double getPerimeter() = 0;
};

class Rectangle : public Shape{
    private:
        int a, b;

    public:
        Rectangle(int a, int b) : a(a), b(b) {}

        double getPerimeter() override {
            return 2.0 * (a + b);
    }
};

class Circle : public Shape{
    private:
        int r;

    public:
        Circle(int r) : r(r) {}

        double getPerimeter() override {
            return 2 * acos(-1.0) * r;
    }
};

class Triangle : public Shape {
    private:
        int a, b, c;

    public:
        Triangle(int a, int b, int c) : a(a), b(b), c(c) {}

        double getPerimeter() override {
                if (a + b <= c || a + c <= b || b + c <= a) {
                    return 0;
                }

                return a + b + c;
            }
};
// ===== КОНЕЦ РЕШЕНИЯ =====

int main(){
    int momentum;
    std::cin >> momentum;
    srand(momentum);
    std::vector<Shape*> shapes(rand() % 100 + 1);
    for (int i=0; i<shapes.size(); i++){
        int a = rand()%10 + 1, b = rand()%10 + 1, c = rand()%10 + 1;
        if (rand() % 3 == 0) shapes[i] = new Rectangle(a, b);
        else if (rand() % 3 == 1) shapes[i] = new Circle(c);
        else shapes[i] = new Triangle(a, b, c);
    }

    double sum = 0;
    for (auto shape : shapes) { sum += shape->getPerimeter();}
    std::cout << (int)sum;
}
