/*Язык С++. Напишите программу вычисляющую индекс массы тела $I = \frac{m}{h^2}$, при этом $m$ — масса тела в килограммах, а $h$ — рост в метрах. Результат выведите на экран.
*/

#include <iostream>
#include <cmath>

int main() {
    double m, h;
    std::cin >> m;
    std::cin >> h;

    double I {m / pow(h, 2)};
    std:: cout << I << std::endl;
    return 0;
}
