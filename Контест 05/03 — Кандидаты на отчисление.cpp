/*
3. Кандидаты на отчисление

Ограничение времени	1 секунда

Ограничение памяти	64Mb

Ввод	стандартный ввод или input.txt

Вывод	стандартный вывод или output.txt

Дан список, каждый элемент которого состоит из имени студента, группы в которую он зачислен и списка предметов, которые изучал студент. Каждый предмет (Course ) описывается тремя характеристиками: названием, семестром изучения и итогом (сдан/не сдан). Требуется прочитать этот список и вывести на экран в отсортированном виде список всех студентов - претендентов на отчисление. Студент является претендентом на отчисление, если на текущий семестр cur_semester количество его долгов превышает max_debt. Долгом считаются предметы, которые не сданы на текущий семестр cur_semester. Курс, который читается в текущем семестре долгом не является:

#include <iostream>
#include <algorithm>
#include <iterator>
#include <string>
#include <vector>

struct Course {
    std::string name;
    int semester;
    bool finished;
};

struct Student {
    std::string name;
    std::string group;
    std::vector<Course> courses;
};

// Ваш код будет вставлен сюда

int main()
{
    int cur_semester, max_debt, stud_count;
    std::cin >> stud_count >> cur_semester >> max_debt;
    std::cin.ignore(1);  // Убираем из потока символ \n для корректной работы getline

    std::vector<Student> students(stud_count);
    for(auto& student: students) {
        std::string line;
        std::getline(std::cin, line);
        student = make_student(line);
    }

    std::vector<Student> expulsion_candidates;
    std::copy_if(students.begin(),
                 students.end(),
                 std::back_inserter(expulsion_candidates),
                 [cur_semester, max_debt](const Student& student){
                     return is_debtor(student, cur_semester, max_debt);
                 });

    std::sort(expulsion_candidates.begin(), expulsion_candidates.end(), is_upper);
    print(expulsion_candidates);
}

Этот код будет прогоняться по тестам. Ваша задача реализовать функции make_student, is_upper, is_debtor и print таким образом, чтобы код стал рабочим.

- Функция make_student создаёт структуру типа Student и заполняет её данными из полученной строки.

- Функция is_upper - это предикат, который сравнивает двух студентов и возвращает true в том случае, если первый студент находится выше по списку, чем второй. Студент находится выше, если название его группы раньше по алфавиту, а в пределах одной группы выше тот, у кого имя раньше по алфавиту.

- Функция is_debtor - это предикат, который возвращает true для студента, если количество долгов этого студента, на текущий семестр cur_semester, превышает max_debt.

- Функция print выводит на экран список студентов. Если список пустой, то нужно вывести фразу Empty list!. Если список не пустой, то выводится сначала название группы, затем, на каждой новой строке фамилии студентов из этой группы. И так для всех групп. Перед фамилиями выводится символы минус и пробел. Функция может использовать тот факт, что список уже отсортирован:

group 1
- student 1
- student 2
group 2
- student 1
- student 2

Формат ввода

В первой строке входных данных указаны три целых числа разделённые пробелами: количество студентов $0 \leq n \leq 1000$; текущий семестр $1 \leq cur\char`_semester \leq 8$; максимально допустимое количество долгов $0 \leq max\char`_debt \leq 100$.

В последующих $n$ строках перечислены: имя студента - текст, его группа - текст, а затем список предметов. Каждый предмет в списке состоит из 3х значений: название предмета - текст; семестр на котором изучается - целое число $1 \leq semester \leq 8$; состояние, сдан предмет или нет - 1, если сдан и 0, если не сдан. Всё перечисленное разделено символом ;. Каждая строка завершается символом \n.

Данные типа текст могут состоять из строчных и прописных латинских символов, цифр, символа -(минус) и пробела.

Формат вывода

Список студентов - кандидатов на отчисление, разбитый по группам или фраза Empty list!. В списке сначала выводится название группы, затем, на каждой новой строке фамилии студентов из этой группы. И так для всех групп. Перед фамилиями выводится символы минус и пробел:

group 1
- student 1
- student 2
group 2
- student 1
- student 2

Пример 1

Ввод	Вывод

10 5 2
Student 0;group-1;math;1;0;phys;2;0;geo;3;0;hist;5;0
Student 1;group-1;math;1;0;phys;2;0;geo;3;0;hist;5;1
Student 2;group-1;math;1;0;phys;2;0;geo;3;1;hist;5;1
Student 3;group-1;math;1;0;phys;2;1;geo;3;1;hist;5;1
Student 4;group-1;math;1;1;phys;2;1;geo;3;1;hist;5;1
Student 5;group-1;math;1;1;phys;2;0;geo;3;0;hist;5;0
Student 6;group-2;math;1;1;phys;2;1;geo;3;0;hist;5;0
Student 7;group-2;math;1;0;phys;2;1;geo;3;1;hist;5;0
Student 8;group-1;math;1;0;phys;2;1;geo;3;1;hist;5;0
Student 9;group-2;math;1;0;phys;2;0;geo;3;0;hist;5;1	group-1
- Student 0
- Student 1
group-2
- Student 9

Пример 2

Ввод	Вывод

0 5 1	Empty list!

Источник: https://contest.yandex.ru/contest/101392/problems/3/
Вердикт: OK
Компилятор: (make) C++20 (GCC 14.1)
Шаблон программы из условия объединён с принятой посылкой.
*/

#include <iostream>
#include <algorithm>
#include <iterator>
#include <string>
#include <vector>

struct Course {
    std::string name;
    int semester;
    bool finished;
};

struct Student {
    std::string name;
    std::string group;
    std::vector<Course> courses;
};

#include <sstream>

Student make_student(std::string s) {
    std::stringstream ss(s);
    std::string name, group, c;
    std::getline(ss, name, ';');
    std::getline(ss, group, ';');
    std::vector<Course> v;
    while (std::getline(ss, c, ';')) {
        std::string sem, fin;
        std::getline(ss, sem, ';');
        std::getline(ss, fin, ';');
        v.push_back({c, std::stoi(sem), (bool)std::stoi(fin)});
    }
    return {name, group, v};
}

bool is_upper(const Student& a, const Student& b) {
    return a.group != b.group ? a.group < b.group : a.name < b.name;
}

bool is_debtor(const Student& s, int sem, int max_d) {
    int d = 0;
    for (auto& c : s.courses) if (c.semester < sem && !c.finished) d++;
    return d > max_d;
}

void print(const std::vector<Student>& students) {
    if (students.empty()) { std::cout << "Empty list!\n"; return; }
    std::string g;
    for (auto& s : students) {
        if (s.group != g) std::cout << (g = s.group) << "\n";
        std::cout << "- " << s.name << "\n";
    }
}

int main()
{
    int cur_semester, max_debt, stud_count;
    std::cin >> stud_count >> cur_semester >> max_debt;
    std::cin.ignore(1);  // Убираем из потока символ \n для корректной работы getline

    std::vector<Student> students(stud_count);
    for(auto& student: students) {
        std::string line;
        std::getline(std::cin, line);
        student = make_student(line);
    }

    std::vector<Student> expulsion_candidates;
    std::copy_if(students.begin(),
                 students.end(),
                 std::back_inserter(expulsion_candidates),
                 [cur_semester, max_debt](const Student& student){
                     return is_debtor(student, cur_semester, max_debt);
                 });

    std::sort(expulsion_candidates.begin(), expulsion_candidates.end(), is_upper);
    print(expulsion_candidates);
}
