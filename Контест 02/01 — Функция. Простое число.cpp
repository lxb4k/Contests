/*
1. Функция. Простое число

Ограничение времени	1 секунда

Ограничение памяти	64Mb

Ввод	стандартный ввод или input.txt

Вывод	стандартный вывод или output.txt

Дан код, который для введённого целого положительного числа, определяет является ли оно простым и, если это так, выводит YES, иначе NO:

#include <iostream>

// Ваш код будет вставлен сюда

int main(){
    int number;
    std::cin >> number;
    std::cout << (is_prime(number) ? "YES" : "NO") << std::endl;
}

Этот код будет прогоняться по тестам. Ваша задача реализовать функцию is_prime таким образом, чтобы этот код стал рабочим.

Формат ввода

Одно целое число $2 \leq n \leq 2 \cdot 10^9$.

Формат вывода

YES, если число простое и NO, если нет.

Пример 1

Ввод	Вывод

223	YES

Пример 2

Ввод	Вывод

235	NO

Примечания

Не забудьте подключить нужные библиотеки.

Источник: https://contest.yandex.ru/contest/99606/problems/1/
Вердикт: OK
Компилятор: (make) C++20 (GCC 14.1)
Шаблон программы из условия объединён с принятой посылкой.
*/

#include <iostream>

#include <cmath>

int is_prime(int n) {
    for (int i = 2; i < sqrt(n) + 1; i++) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}

int main(){
    int number;
    std::cin >> number;
    std::cout << (is_prime(number) ? "YES" : "NO") << std::endl;
}
