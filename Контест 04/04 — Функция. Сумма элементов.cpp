/*Реализуйте шаблон функции sum, который позволял бы суммировать массивы следующий типов:

    число: в результате должно получится число того же типа, которое является простой суммой всех чисел массива.
    строка: в результате должна получится строка, которая является конкатенацией всех строк массива.

Этот код будет прогоняться по тестам. Ваша задача реализовать шаблон функции sum таким образом, чтобы этот код стал рабочим.
*/

#include <iostream>
#include <string>
#include <vector>

// ===== НАЧАЛО РЕШЕНИЯ =====
template <typename T>
T sum(const std::vector<T>& v) {
    T result = T();
    for (const auto& x : v) {
        result += x;
    }
    return result;
}
// ===== КОНЕЦ РЕШЕНИЯ =====

int main()
{
    int n;
    std::cin >> n;

    std::vector<int> vi(n);
    std::vector<double> vd(n);
    std::vector<std::string> vs(n);
    for (int i=0; i<n; i++){
        int item;
        std::cin >> item;
        vi[i] = item;
        vd[i] = item*1.5;
        vs[i] = std::to_string(item);
    }

    std::cout << sum(vi) << '\n'
              << sum(vd) << '\n'
              << sum(vs);
}
