/*Дана начальная температура воды и количество подогреваний чайника. Каждое подогревание увеличивает температуру воды на некоторое количество градусов. Как только вода достигнет 100 градусов чайник должен закипеть. Подогревания, которые не понадобились вывести на экран:

Этот код будет прогоняться по тестам. Ваша задача реализовать классы Water и Teapot таким образом, чтобы этот код стал рабочим.

    метод is_boiling возвращает true, если чайник закипел;
    метод heat_up принимает количество градусов на которое нужно увеличить температуру воды.
*/

#include <iostream>
#include <deque>

// ===== НАЧАЛО РЕШЕНИЯ =====
class Water {
private:
    int temp;
public:
    Water(int t) : temp(t) {}
    
    void add(int d) {
        temp += d;
    }
    
    int get() const {
        return temp;
    }
};

class Teapot {
private:
    Water& water;
public:
    Teapot(Water& w) : water(w) {}
    
    bool is_boiling() const {
        return water.get() >= 100;
    }
    
    void heat_up(int d) {
        water.add(d);
    }
};
// ===== КОНЕЦ РЕШЕНИЯ =====

int main()
{
    int temperature, count;
    std::cin >> temperature >> count;
    std::deque<int> heat(count);
    for(auto& t : heat) std::cin >> t;

    Water water(temperature);
    Teapot teapot(water);

    while(not teapot.is_boiling()){
        teapot.heat_up(heat.front());
        heat.pop_front();
    }

    for(auto t : heat) std::cout << t << ' ';
}
