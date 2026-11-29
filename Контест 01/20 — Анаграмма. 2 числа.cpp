/*С++ или Go. Дано два целых положительных числа без ведущих нулей. Определите, возможно ли получить первое число из второго перестановкой цифр.
*/

// ===== НАЧАЛО РЕШЕНИЯ =====
#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int main() {
    string s1, s2;
    cin >> s1 >> s2;
    
    sort(s1.begin(), s1.end());
    sort(s2.begin(), s2.end());
    
    if (s1 == s2) {
        cout << "YES";
    } else {
        cout << "NO";
    }
    
    return 0;
}
// ===== КОНЕЦ РЕШЕНИЯ =====
