/*Реализуйте функцию formatter. Функция должна принимать один аргумент и возвращать:

    для типа bool: строку true или false в соответствии со значением аргумента.
    для всех остальных типов: то же самое значение, того же типа, что и аргумент, без изменения.

Этот код будет прогоняться по тестам. Ваша задача реализовать шаблон функции formatter таким образом, чтобы этот код стал рабочим.
*/

#include <iostream>
#include <string>

// ===== НАЧАЛО РЕШЕНИЯ =====
template <typename T>
T formatter(T value) {
    return value;
}

std::string formatter(bool value) {
    return value ? "true" : "false";
}
// ===== КОНЕЦ РЕШЕНИЯ =====

int main()
{
    int n;
    std::cin >> n;

    std::cout << formatter(n) << ' '
              << formatter(1.5*n) <<  ' '
              << formatter(static_cast<bool>(n)) <<  ' '
              << formatter("\"" + std::to_string(n) + "\"");
}
