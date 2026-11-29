/*Язык С++. Дана строка, состоящая из заглавных латинских букв A-Z. Реализуйте алгоритм RLE, который на выходе выдаст строку в сжатом виде.

Принцип сжатия: если символ встречается 1 раз, он остаётся без изменений; если символ встречается более 1 раза подряд, к нему добавляется количество повторений.
*/

// ===== НАЧАЛО РЕШЕНИЯ =====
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
// ===== КОНЕЦ РЕШЕНИЯ =====
