/*Определите класс Employee, включающий:

    конструктор, инициализирующий имя работника (строка), его должность (строка) и оклад (целое число);
    метод bonus для вычисления надбавки по формуле: оклад⋅процент. Процент передаётся методу bonus как параметр. Результат округлить к ближайшему целому.
    метод salary вычисляющий итоговую зарплату как сумму оклада и надбавки. Процент надбавки задан, как глобальный словарь bonuses в формате: должность - ключ (строка), надбавка - значение (вещественное).
    оператор вывода в поток (<<), который должен выводить данные о работнике в формате "Имя (Должность): Итоговая зарплата".

Определите класс Manager, как наследник суперкласса Employee в котором:

    переопределите конструктор, таким образом, чтобы он принимал только имя работника и оклад (по умолчанию 16242 руб.). Далее эти данные должны быть переданы конструктору суперкласса с добавлением названия должности "manager".
    переопределите метод bonus, таким образом, чтобы надбавка не могла быть меньше 10% (даже, если в параметре метода указано меньше). Результат округлить к ближайшему целому.
*/

#include<iostream>
#include<string>
#include<map>

std::map<std::string, double> bonuses;

// ===== НАЧАЛО РЕШЕНИЯ =====
#include <cmath>

class Employee {
    private:
        std::string name, post;
        int money;
    public:
        Employee(std::string name, std::string post, int money) : name(name), post(post), money(money) {}

        virtual int bonus(double percent) {
            return std::round(money * percent);
        }

        int salary() {
            return money + bonus(bonuses[post]);
        }

        friend std::ostream& operator<<(std::ostream& out, Employee& emp) {
            out << emp.name << " (" << emp.post << "): " << emp.salary();
            return out;
        }
};

class Manager : public Employee {
    public:
        Manager(std::string name, int money = 16242) : Employee(name, "manager", money) {}

        int bonus(double percent) override {
            if (percent < 0.1) percent = 0.1;
            return Employee::bonus(percent);
        }
};
// ===== КОНЕЦ РЕШЕНИЯ =====

class Boss: public Employee{
public:
    Boss(std::string name, int money = 16242)
    :Employee(name, "boss", money){
    }
};

int main(){
    double boss_bonus, manager_bonus;
    std::cin >> boss_bonus >> manager_bonus;
    bonuses["manager"] = manager_bonus;
    bonuses["boss"] = boss_bonus;

    int john_money, bob_money, alice_money;
    std::cin >> john_money >> bob_money >> alice_money;
    Boss john("John", john_money);
    Manager bob("Bob", bob_money);
    Manager alice("Alice", alice_money);

    std::cout << john << '\n' << bob << '\n' << alice << std::endl;
}
