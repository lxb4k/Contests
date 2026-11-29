/*Язык С++. Вычислите длину гипотенузы в прямоугольном треугольнике со сторонами $a$ и $b$. Результат выведите на экран.
*/

// ===== НАЧАЛО РЕШЕНИЯ =====
#include <iostream>
#include <cmath>

int main() {
    double a, b;
    std::cin >> a;
    std::cin >> b;
    double c {sqrt(pow(a, 2) + pow(b, 2))};
    std:: cout << c << std::endl;
    return 0;
}
// ===== КОНЕЦ РЕШЕНИЯ =====
