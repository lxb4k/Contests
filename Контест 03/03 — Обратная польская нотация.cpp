/*
3. Обратная польская нотация

Ограничение времени	1 секунда

Ограничение памяти	64Mb

Ввод	стандартный ввод или input.txt

Вывод	стандартный вывод или output.txt

Язык С++. Дано арифметическое выражение, которое может состоять из:

- бинарных, левоассоциативных операторов: +, -, *, /, %

- бинарного, правоассоциативного оператора: возведение в степень (^)

- неотрицательных операндов целого типа

- скобочек: ( и ).

Преобразуйте это выражение в обратную польскую нотацию.

Формат ввода

В одной строке задано арифметическое выражение (без пробелов). В конце строки символ \n.

Формат вывода

Выражение преобразованное в обратную польскую нотацию. Между элементами должно быть по одному пробелу.

Пример 1

Ввод	Вывод

1+2+3	1 2 + 3 +

Пример 2

Ввод	Вывод

2^3^4	2 3 4 ^ ^

Пример 3

Ввод	Вывод

2^3*(4+5)-6/71	2 3 ^ 4 5 + * 6 71 / -

Источник: https://contest.yandex.ru/contest/100445/problems/3/
Вердикт: OK
Компилятор: C++20 (GCC 14.1)
*/

#include <iostream>
#include <string>
using namespace std;

int prior(char c) {
    if (c == '^') return 3;
    if (c == '*' || c == '/' || c == '%') return 2;
    if (c == '+' || c == '-') return 1;
    return 0;
}

int main() {
    string s;
    cin >> s;

    string stack = "";
    string out = "";

    int i = 0;
    while (i < s.size()) {
        char c = s[i];

        if (c >= '0' && c <= '9') {
            while (i < s.size() && s[i] >= '0' && s[i] <= '9') {
                out += s[i];
                i++;
            }
            out += ' ';
        }
        else {
            if (c == '(') {
                stack += c;
            }
            else if (c == ')') {
                while (stack.back() != '(') {
                    out += stack.back();
                    out += ' ';
                    stack.pop_back();
                }
                stack.pop_back();
            }
            else {
                while (!stack.empty() && stack.back() != '(') {
                    char top = stack.back();
                    bool pop = false;
                    if (prior(top) > prior(c)) pop = true;
                    if (prior(top) == prior(c) && c != '^') pop = true;
                    if (!pop) break;
                    out += top;
                    out += ' ';
                    stack.pop_back();
                }
                stack += c;
            }
            i++;
        }
    }

    while (!stack.empty()) {
        out += stack.back();
        out += ' ';
        stack.pop_back();
    }

    out.pop_back();
    cout << out;
}
