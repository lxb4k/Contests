/*
15. RLE сжатие

Ограничение времени	1 секунда

Ограничение памяти	64Mb

Ввод	стандартный ввод или input.txt

Вывод	стандартный вывод или output.txt

Язык С++. Дана строка, состоящая из заглавных латинских букв A-Z. Реализуйте алгоритм RLE, который на выходе выдаст строку в сжатом виде.

Принцип сжатия: если символ встречается 1 раз, он остаётся без изменений; если символ встречается более 1 раза подряд, к нему добавляется количество повторений.

Формат ввода

Строка, состоящая из $1 \leq n \leq 1000000$ заглавных латинских букв A-Z. В конце строки стоит символ \n.

Формат вывода

Строка состоящая из заглавных латинских букв A-Z и цифр.

Пример 1

Ввод	Вывод

RRRRRRRWWWWWWWW	R7W8

Пример 2

Ввод	Вывод

CPBBBZZGKA	CPB3Z2GKA

Источник: https://contest.yandex.ru/contest/99197/problems/15/
Вердикт: OK
Компилятор: C++20 (GCC 14.1)
*/

#include <iostream>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;

    string res;
    size_t n = s.size();
    for (size_t i = 0; i < n;) {
        size_t j = i;
        while (j < n && s[j] == s[i]) j++; 
        res += s[i];
        if (j - i > 1) res += to_string(j - i);
        i = j;
    }

    cout << res << "\n";
    return 0;
}
