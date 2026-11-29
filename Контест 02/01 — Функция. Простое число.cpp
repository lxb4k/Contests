/*Дан код, который для введённого целого положительного числа, определяет является ли оно простым и, если это так, выводит YES, иначе NO:

Этот код будет прогоняться по тестам. Ваша задача реализовать функцию is_prime таким образом, чтобы этот код стал рабочим.
*/

#include <iostream>

// ===== НАЧАЛО РЕШЕНИЯ =====
#include <cmath>

int is_prime(int n) {
    for (int i = 2; i < sqrt(n) + 1; i++) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}
// ===== КОНЕЦ РЕШЕНИЯ =====

int main(){
    int number;
    std::cin >> number;
    std::cout << (is_prime(number) ? "YES" : "NO") << std::endl;
}
