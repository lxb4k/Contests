/*Дан список, каждый элемент которого состоит из имени студента и группы в которую он зачислен. Требуется прочитать этот список и вывести на экран в отсортированном виде:

Этот код будет прогоняться по тестам. Ваша задача реализовать функции make_student, is_upper и print таким образом, чтобы код стал рабочим.

    Функция make_student создаёт структуру типа Student и заполняет её данными из полученной строки.
    Функция is_upper - это предикат, который сравнивает двух студентов и возвращает true в том случае, если первый студент находится выше по списку, чем второй. Студент находится выше, если название его группы раньше по алфавиту, а в пределах одной группы выше тот, у кого имя раньше по алфавиту.
    Функция print выводит на экран список студентов. Если список пустой, то нужно вывести фразу Empty list!. Если список не пустой, то выводится сначала название группы, затем, на каждой новой строке фамилии студентов из этой группы. И так для всех групп. Перед фамилиями выводится символы минус и пробел. Функция может использовать тот факт, что список уже отсортирован:

group 1
    student 1
    student 2
group 2
    student 1
    student 2
*/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

struct Student {
    std::string name;
    std::string group;
};

// ===== НАЧАЛО РЕШЕНИЯ =====
#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <sstream>

Student make_student(std::string line) {
    size_t delimiter = line.find(';');
    std::string name = line.substr(0, delimiter);
    std::string group = line.substr(delimiter + 1);
    return {name, group};
}

bool is_upper(const Student& a, const Student& b) {
    if (a.group != b.group) {
        return a.group < b.group;
    }
    return a.name < b.name;
}

void print(const std::vector<Student>& students) {
    if (students.empty()) {
        std::cout << "Empty list!\n";
        return;
    }
    
    std::string current_group = "";
    for (size_t i = 0; i < students.size(); ++i) {
        if (students[i].group != current_group) {
            current_group = students[i].group;
            std::cout << current_group << "\n";
        }
        std::cout << "- " << students[i].name << "\n";
    }
}
// ===== КОНЕЦ РЕШЕНИЯ =====

int main()
{
    int count;
    std::cin >> count;
    std::cin.ignore(1);  // Убираем из потока символ \n для корректной работы getline

    std::vector<Student> students(count);
    for(auto& student: students) {
        std::string line;
        std::getline(std::cin, line);
        student = make_student(line);
    }

    std::sort(students.begin(), students.end(), is_upper);

    print(students);
}
