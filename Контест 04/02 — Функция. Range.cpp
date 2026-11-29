/*
2. Функция. Range

Ограничение времени	1 секунда

Ограничение памяти	64Mb

Ввод	стандартный ввод или input.txt

Вывод	стандартный вывод или output.txt

Даны три целых числа: начало диапазона (start), конец диапазона (stop) и шаг (step). Реализуйте функцию range которая будет возвращать массив чисел (std::vector<int>), принадлежащих диапазону, при условии:

- начало входит в диапазон, а конец нет;

- если начало и конец равны, то диапазон пустой;

- если шаг равен нулю, то диапазон пустой;

- если начало < конца и шаг отрицательный, то диапазон пустой;

- если начало > конца и шаг положительный, то диапазон пустой.

Функция должна иметь возможность принимать различное число параметров:

- 3 параметра: начало диапазона, конец диапазона и шаг;

- 2 параметра: начало диапазона и конец диапазона. При этом параметр шаг должен быть равен единице;

- 1 параметр: конец диапазона. При этом начало диапазона должно быть равно нулю, а шаг должен быть равен единице;

Этот код будет прогоняться по тестам. Ваша задача реализовать функцию range таким образом, чтобы этот код стал рабочим.

#include <iostream>
#include <vector>

// Ваш код будет вставлен сюда

long long sum(const std::vector<int>& nums){
    long long sum = 0;
    for(auto i : nums) sum += i;
    return sum;
}

int main()
{
    int start, stop, step;
    std::cin >> start >> stop >> step;

    std::cout << sum(range(start, stop, step)) << ' '
              << sum(range(start, stop)) << ' '
              << sum(range(stop));
}

Формат ввода

Три целых числа start, stop, step через пробел. Числа по модулю не превышающее $10^9$.

Формат вывода

Три целых числа через пробел.

Пример 1

Ввод	Вывод

2 6 2	6 14 15

Пример 2

Ввод	Вывод

2 6 -2	0 14 15

Примечания

Можно использовать параметры по умолчанию и перегрузку.

Источник: https://contest.yandex.ru/contest/100934/problems/2/
Вердикт: OK
Компилятор: (make) C++20 (GCC 14.1)
Шаблон программы из условия объединён с принятой посылкой.
*/

#include <iostream>
#include <vector>

std::vector<int> range(int start, int stop, int step) {
    std::vector<int> result;
    if (step == 0) return result;

    if (step > 0) {
        for (int i = start; i < stop; i += step) result.push_back((int)i);
    } else {
        for (int i = start; i > stop; i += step) result.push_back((int)i);
    }
    return result;
}

std::vector<int> range(int start, int stop) {
    return range(start, stop, 1);
}

std::vector<int> range(int stop) {
    return range(0, stop, 1);
}

long long sum(const std::vector<int>& nums){
    long long sum = 0;
    for(auto i : nums) sum += i;
    return sum;
}

int main()
{
    int start, stop, step;
    std::cin >> start >> stop >> step;

    std::cout << sum(range(start, stop, step)) << ' '
              << sum(range(start, stop)) << ' '
              << sum(range(stop));
}
