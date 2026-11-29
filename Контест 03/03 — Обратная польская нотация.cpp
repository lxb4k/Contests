/*Язык С++. Дано арифметическое выражение, которое может состоять из:

    бинарных, левоассоциативных операторов: +, -, *, /, %
    бинарного, правоассоциативного оператора: возведение в степень (^)
    неотрицательных операндов целого типа
    скобочек: ( и ).

Преобразуйте это выражение в обратную польскую нотацию.
*/

// ===== НАЧАЛО РЕШЕНИЯ =====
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
// ===== КОНЕЦ РЕШЕНИЯ =====
