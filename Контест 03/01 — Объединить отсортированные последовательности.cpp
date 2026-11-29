/*Язык С++. Даны две отсортированные по неубыванию последовательности целых чисел. Объедините их в одну последовательность отсортированную по неубыванию.
*/

// ===== НАЧАЛО РЕШЕНИЯ =====
#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    int n;
    std::cin >> n;
    int p1;
    std::vector<int> vec1;
    std::vector<int> vec2;

    for (int i = 0; i < n; i++) {
        std::cin >> p1;
        vec1.push_back(p1);
    }

    int m;
    std::cin >> m;
    for (int i = 0; i < m; i++) {
        std::cin >> p1;
        vec2.push_back(p1);
    }
    vec1.insert(vec1.end(), vec2.begin(), vec2.end());
    std::sort(vec1.begin(), vec1.end());

    for (int i : vec1) {
        std::cout << i << " ";
    }
}
// ===== КОНЕЦ РЕШЕНИЯ =====
