/*Реализуйте классы Box и Cat следующим образом:

    У класса Box должен быть метод open не принимающий параметров и возвращающий экземпляр класса Cat.
    У класса Cat должен быть метод is_alive не принимающий параметров и возвращающий true или false в зависимости от того, в каком состоянии находится кот.
    Состояние кота, которого уже достали из коробки меняться не должно, но пока кота из коробки не достали, есть вероятность вытащить кота в любом состоянии.

Классы будут проверяться на выполнение условий перечисленных выше.
*/

#include <iostream>

// ===== НАЧАЛО РЕШЕНИЯ =====
#include <cstdlib>
#include <ctime>

class Cat {
private:
    bool alive;
public:
    Cat(bool is_alive_status) : alive(is_alive_status) {}

    bool is_alive() const {
        return alive;
    }
};

class Box {
public:
    Cat open() const {
        bool status = (std::rand() % 2 == 0);
        return Cat(status);
    }
};
// ===== КОНЕЦ РЕШЕНИЯ =====

// Пример запуска из условия
int main() {
    Box box;
    Cat cat = box.open();
    if (cat.is_alive()) std::cout << "alive";
    else std::cout << "dead";
}
