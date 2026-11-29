/*Реализуйте функцию triangle_area, вычисляющую площадь треугольника. Функция должна иметь возможность принимать различное число параметров:

    три параметра: длины сторон треугольника a, b, c соответственно;
    шесть параметров: координаты вершин A, B, C соответственно. Координаты каждой вершины представлены в виде x и y.

Если задан не существующий треугольник, то в качестве результата функция должна вернуть -1.
*/

#include <iostream>
#include <iomanip>

// ===== НАЧАЛО РЕШЕНИЯ =====
#include <cmath>

double triangle_area(double a, double b, double c) {
    double s = 0.5 * (a + b + c);
    double p = s * (s - a) * (s - b) * (s - c);
    if (a <= 0 || b <= 0 || c <= 0 || p < 1e-9) {
        return -1; 
    }
    return std::sqrt(p);
}

double triangle_area(double x1, double y1, double x2, double y2, double x3, double y3) {
    double S = 0.5 * std::abs(x1 * (y2 - y3) + x2 * (y3 - y1) + x3 * (y1 - y2));
    if (S < 1e-9) {
        return -1; 
    }
    return S;
}
// ===== КОНЕЦ РЕШЕНИЯ =====

int main()
{
    int type;
    std::cin >> type;

    double S;
    if (type == 0){
        int a, b, c;
        std::cin >> a >> b >> c;
        S = triangle_area(a, b, c);
    }else{
        int x1, y1, x2, y2, x3, y3;
        std::cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3;
        S = triangle_area(x1, y1, x2, y2, x3, y3);
    }

    std::cout << std::setprecision(5) << S;
}
