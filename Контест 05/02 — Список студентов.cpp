/*
2. Список студентов

Ограничение времени	1 секунда

Ограничение памяти	64Mb

Ввод	стандартный ввод или input.txt

Вывод	стандартный вывод или output.txt

Дан список, каждый элемент которого состоит из имени студента и группы в которую он зачислен. Требуется прочитать этот список и вывести на экран в отсортированном виде:

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

struct Student {
    std::string name;
    std::string group;
};

// Ваш код будет вставлен сюда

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

Этот код будет прогоняться по тестам. Ваша задача реализовать функции make_student, is_upper и print таким образом, чтобы код стал рабочим.

- Функция make_student создаёт структуру типа Student и заполняет её данными из полученной строки.

- Функция is_upper - это предикат, который сравнивает двух студентов и возвращает true в том случае, если первый студент находится выше по списку, чем второй. Студент находится выше, если название его группы раньше по алфавиту, а в пределах одной группы выше тот, у кого имя раньше по алфавиту.

- Функция print выводит на экран список студентов. Если список пустой, то нужно вывести фразу Empty list!. Если список не пустой, то выводится сначала название группы, затем, на каждой новой строке фамилии студентов из этой группы. И так для всех групп. Перед фамилиями выводится символы минус и пробел. Функция может использовать тот факт, что список уже отсортирован:

group 1
- student 1
- student 2
group 2
- student 1
- student 2

Формат ввода

В первой строке входных данных указано количество студентов $0 \leq n \leq 1000$.

Во последующих $n$ строках перечислены имя студента и группа разделённые символом ;. Имя и группа состоят из строчных и прописных латинских символов, цифр, символа -(минус) и пробела. Каждая строка завершается символом \n.

Формат вывода

Список студентов по группам или фраза Empty list!. В списке сначала выводится название группы, затем, на каждой новой строке фамилии студентов из этой группы. И так для всех групп. Перед фамилиями выводится символы минус и пробел:

group 1
- student 1
- student 2
group 2
- student 1
- student 2

Пример 1

Ввод	Вывод

10
Student 0;group-1
Student 1;group-1
Student 2;group-1
Student 3;group-1
Student 4;group-1
Student 5;group-1
Student 6;group-2
Student 7;group-2
Student 8;group-1
Student 9;group-2	group-1
- Student 0
- Student 1
- Student 2
- Student 3
- Student 4
- Student 5
- Student 8
group-2
- Student 6
- Student 7
- Student 9

Пример 2

Ввод	Вывод

0	Empty list!

Источник: https://contest.yandex.ru/contest/101392/problems/2/
Вердикт: OK
Компилятор: (make) C++20 (GCC 14.1)
Шаблон программы из условия объединён с принятой посылкой.
*/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

struct Student {
    std::string name;
    std::string group;
};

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
