/*Язык С++. Пользователь вводит два числа $a$ и $b$ через пробел. Вычислите частное этих чисел. Результат выведите на экран.
*/

#include <iostream>
#include <cmath>

int main() {
    double a, b;
    std::cin >> a;
    std::cin >> b;

    double ans {a / b};
    std:: cout << ans << std::endl;
    return 0;
}
