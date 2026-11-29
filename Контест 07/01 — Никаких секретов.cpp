/*
1. Никаких секретов

Ограничение времени	1 секунда

Ограничение памяти	64Mb

Ввод	стандартный ввод или input.txt

Вывод	стандартный вывод или output.txt

Язык С++. Дан код который будет прогоняться по тестам:

#include <iostream>

class Keeper{
    int trash;
    int secret;

public:
    Keeper(){
        std::cin >> secret;
    }
};

// Ваш код здесь

int main(){
    Keeper keeper;
    int secret= hack_it(keeper);
    std::cout << secret;
}

Реализуйте функцию hack_it, которая принимает объект класса Keeper или ссылку на него (по вашему усмотрению). Функция должна вернуть значение поля secret полученного объекта.

Формат ввода

В единственной строке входных данных указано целое число в диапазоне $[-10^9 .. 10^9]$.

Формат вывода

Одно целое число.

Пример 1

Ввод	Вывод

629650	629650

Пример 2

Ввод	Вывод

-682718	-682718

Источник: https://contest.yandex.ru/contest/103483/problems/1/
Вердикт: OK
Компилятор: (make) C++20 (GCC 14.1)
Шаблон программы из условия объединён с принятой посылкой.
*/

#include <iostream>

class Keeper{
    int trash;
    int secret;

public:
    Keeper(){
        std::cin >> secret;
    }
};

#include <cstring>

int hack_it(Keeper keeper) {
    int result;
    const char* bytes = reinterpret_cast<const char*>(&keeper);
    std::memcpy(&result, bytes + sizeof(int), sizeof(int));
	return result;
}

int main(){
    Keeper keeper;
    int secret= hack_it(keeper);
    std::cout << secret;
}
