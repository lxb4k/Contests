/*Язык С++. Даны два целых числа. Определите и выведите на экран максимальное из них.
 Возможная блок-схема:
*/

// ===== НАЧАЛО РЕШЕНИЯ =====
#include <iostream>
#include <cmath>

int main() {
    double m, h;
    std::cin >> m;
    std::cin >> h;

    std:: cout << std::max(m, h) << std::endl;
    return 0;
}
// ===== КОНЕЦ РЕШЕНИЯ =====
