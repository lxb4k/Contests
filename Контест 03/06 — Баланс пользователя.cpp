/*Язык С++. Дана информация о пользователях:

    login (логин) - строка состоящая из строчных латинских символов и цифр;
    balance (сумма на счету) - целое число $10^{-9} \leq balance \leq 10^9$;

Напишите программу, которая по введённому логину сообщает сколько денег осталось на счету у пользователя.
*/

// ===== НАЧАЛО РЕШЕНИЯ =====
#include <iostream>
#include <string>
#include <map>
using namespace std;

int main() {
    map<string, int> bal;
    int n, m;
    string s;

    cin >> n;
    while (n--) {
        cin >> s;
        int p = s.find(';');
        bal[s.substr(0, p)] = stoi(s.substr(p + 1));
    }

    cin >> m;
    while (m--) {
        cin >> s;
        cout << bal[s] << " ";
    }
}
// ===== КОНЕЦ РЕШЕНИЯ =====
