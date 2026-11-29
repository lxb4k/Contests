/*Реализуйте функцию hack_it, которая принимает объект класса Keeper или ссылку на него (по вашему усмотрению). Функция должна вернуть значение поля secret полученного объекта.
*/

#include <iostream>

class Keeper{
    int trash;
    int secret;

public:
    Keeper(){
        std::cin >> secret;
    }
};

// ===== НАЧАЛО РЕШЕНИЯ =====
#include <cstring>

int hack_it(Keeper keeper) {
    int result;
    const char* bytes = reinterpret_cast<const char*>(&keeper);
    std::memcpy(&result, bytes + sizeof(int), sizeof(int));
	return result;
}
// ===== КОНЕЦ РЕШЕНИЯ =====

int main(){
    Keeper keeper;
    int secret= hack_it(keeper);
    std::cout << secret;
}
