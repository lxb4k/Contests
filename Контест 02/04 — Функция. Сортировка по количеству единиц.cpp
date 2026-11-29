/*Дан код, который получает последовательность целых положительных чисел, состоящих из единиц и нулей (без ведущих нулей) и сортирует её по убыванию количества единиц в числе. Числа, с одинаковым количеством единиц, должны быть отсортированы по возрастанию значения:

Этот код будет прогоняться по тестам. Ваша задача реализовать функцию compare таким образом, чтобы код стал рабочим.
*/

#include <iostream>
#include <algorithm>
#include <vector>
#include <string>

// ===== НАЧАЛО РЕШЕНИЯ =====
bool compare(const std::string& a, const std::string& b) {
    int onesA = std::count(a.begin(), a.end(), '1');
    int onesB = std::count(b.begin(), b.end(), '1');

    if (onesA != onesB) return onesA > onesB;
    if (a.size() != b.size()) return a.size() < b.size();
    return a < b;
}
// ===== КОНЕЦ РЕШЕНИЯ =====

int main(){
    int count;
    std::cin >> count;

    std::vector<std::string> nums(count);
    for(auto& line : nums) std::cin >> line;

    std::sort(nums.begin(), nums.end(), compare);

    for(auto& line : nums) std::cout << line << ' ';
}
