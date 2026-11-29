/*Язык C++ или Go. Определите имя столбца Excel по его целочисленному номеру $n$.

Например:

1 -> A
2 -> B
3 -> C
...
26 -> Z
27 -> AA
28 -> AB
*/

// ===== НАЧАЛО РЕШЕНИЯ =====
#include <iostream>
using namespace std;

int main() {
    int a;
    string res = "";

    cin >> a;
    while (a > 0) {
        a--;
        char let = 'A' + (a % 26);
        res = let + res;
        a /= 26;
    }
    cout << res << endl;
    return 0;
}
// ===== КОНЕЦ РЕШЕНИЯ =====
