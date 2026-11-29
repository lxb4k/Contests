/*
4. Функция. Сортировка по количеству единиц

Ограничение времени	1 секунда

Ограничение памяти	64Mb

Ввод	стандартный ввод или input.txt

Вывод	стандартный вывод или output.txt

Дан код, который получает последовательность целых положительных чисел, состоящих из единиц и нулей (без ведущих нулей) и сортирует её по убыванию количества единиц в числе. Числа, с одинаковым количеством единиц, должны быть отсортированы по возрастанию значения:

#include <iostream>
#include <algorithm>
#include <vector>
#include <string>

// Ваш код будет вставлен сюда

int main(){
    int count;
    std::cin >> count;

    std::vector<std::string> nums(count);
    for(auto& line : nums) std::cin >> line;

    std::sort(nums.begin(), nums.end(), compare);

    for(auto& line : nums) std::cout << line << ' ';
}

Этот код будет прогоняться по тестам. Ваша задача реализовать функцию compare таким образом, чтобы код стал рабочим.

Формат ввода

В первой строке входных данных указано количество чисел в последовательности $1 \leq n \leq 1000$.

Во второй строке входных данных указано $n$ чисел состоящих только из нулей и единиц $1 \leq a_i \leq 1111111111$. Числа разделены пробелами.

Формат вывода

Отсортированная последовательность чисел, через пробел.

Пример 1

Ввод	Вывод

4
1000000 100001 10101 1111	1111 10101 100001 1000000

Пример 2

Ввод	Вывод

4
111 11000 10001 100	111 10001 11000 100

Примечания

- Не забудьте подключить нужные библиотеки;

- Можно создавать вспомогательные функции;

- nums - вектор строк. Так и задумано, это не ошибка.

Источник: https://contest.yandex.ru/contest/99606/problems/4/
Вердикт: OK
Компилятор: (make) C++20 (GCC 14.1)
Шаблон программы из условия объединён с принятой посылкой.
*/

#include <iostream>
#include <algorithm>
#include <vector>
#include <string>

bool compare(const std::string& a, const std::string& b) {
    int onesA = std::count(a.begin(), a.end(), '1');
    int onesB = std::count(b.begin(), b.end(), '1');

    if (onesA != onesB) return onesA > onesB;
    if (a.size() != b.size()) return a.size() < b.size();
    return a < b;
}

int main(){
    int count;
    std::cin >> count;

    std::vector<std::string> nums(count);
    for(auto& line : nums) std::cin >> line;

    std::sort(nums.begin(), nums.end(), compare);

    for(auto& line : nums) std::cout << line << ' ';
}
