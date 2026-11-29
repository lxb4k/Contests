/*Язык С++. Даны две последовательности слов. Слова состоят из строчных латинских символов и разделены пробелами. Одно и тоже слово может встретиться в последовательности много раз.

Определите и выведите на экран слова, которые есть одновременно в 2х последовательностях. Слова должны быть отсортированы лексикографически. Если таких слов нет, выведите -1.
*/

// ===== НАЧАЛО РЕШЕНИЯ =====
#include <iostream>
#include <vector>
#include <string>
#include <set>

int main() {
    std::vector<std::string> vec1;
    std::vector<std::string> vec2;

    int n;
    std::cin >> n;
    std::string s;
    for (int i = 0; i < n; i++) {
        std::cin >> s;
        vec1.push_back(s);
    }

    int m;
    std::cin >> m;
    for (int i = 0; i < m; i++) {
        std::cin >> s;
        vec2.push_back(s);
    }

    std::set<std::string> a(vec1.begin(), vec1.end());
    std::set<std::string> res;
    for (const auto& w : vec2) {
        if (a.count(w)) res.insert(w);
    }

    if (res.empty()) {
        std::cout << "-1";
    } else {
        for (const auto& w : res) std::cout << w << " ";
    }
}
// ===== КОНЕЦ РЕШЕНИЯ =====
