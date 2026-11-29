/*Реализуйте класс Point. Класс должен:

    содержать конструктор принимающий координаты x и y в декартовой системе координат.
    предоставлять доступ на чтение и запись к координатам x, y, r, a. Координаты r, a - это радиус вектор и угол (в радианах) в полярной системе координат. Изменение любой координаты должно корректно отражаться на остальных.

Класс будет проверятся следующим образом:

    будет создана одна точка в заданных координатах x, y;
    точка будет смещаться произвольное количество раз на некоторое значение по любой из координат x, y, r, a.
    после каждого смещения будут распечатаны текущие x, y координаты точки с точностью до 5-го знака после запятой.
*/

#include <iostream>
#include "json.hpp"
using json = nlohmann::json;

// ===== НАЧАЛО РЕШЕНИЯ =====
#include <cmath>

class Point {
private:
    double x_val, y_val;

public:
    Point(double x, double y) : x_val(x), y_val(y) {}

    double get_x() const { return x_val; }
    void set_x(double x) { x_val = x; }

    double get_y() const { return y_val; }
    void set_y(double y) { y_val = y; }

    double get_r() const {
        return std::hypot(x_val, y_val);
    }
    void set_r(double r) {
        double current_r = get_r();
        if (current_r == 0) {
            x_val = r;
            y_val = 0;
        } else {
            double scale = r / current_r;
            x_val *= scale;
            y_val *= scale;
        }
    }

    double get_a() const {
        if (x_val == 0 && y_val == 0) return 0.0;
        return std::atan2(y_val, x_val);
    }
    void set_a(double a) {
        double r = get_r();
        x_val = r * std::cos(a);
        y_val = r * std::sin(a);
    }
};
// ===== КОНЕЦ РЕШЕНИЯ =====

int main(){
    double x, y;
    std::cin >> x >> y;

    Point p(x, y);
    json moves;
    std::cin >> moves;

    for(auto& move : moves){
        std::string ort = move["ort"];
        double value = move["value"];
        if (ort == "x") p.set_x(p.get_x() + value);
        else if (ort == "y") p.set_y(p.get_y() + value);
        else if (ort == "r") p.set_r(p.get_r() + value);
        else p.set_a(p.get_a() + value);
        std::cout << round(p.get_x()*(1E+5))/(1E+5) << ' ' << round(p.get_y()*(1E+5))/(1E+5) << std::endl;    
    }
}
