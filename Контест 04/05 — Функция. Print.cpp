/*
5. Функция. Print

Ограничение времени	1 секунда

Ограничение памяти	64Mb

Ввод	стандартный ввод или input.txt

Вывод	стандартный вывод или output.txt

Дан набор шаблонов функции print с различным количеством параметров, предназначенных для вывода на экран различных данных. Параметр sep - строка, которая добавляется между выводимыми аргументами; параметр end - строка, которая добавляется в конце выводимой строки:

#include <iostream>
#include <string>
#include <vector>

struct Complex{
  double re;  // Действительная часть
  double im;  // Мнимая часть
};

template<typename T>
void print(T value, std::string end="\n"){
    std::cout << value << end;
}

// Ваш код будет вставлен сюда

template<typename T1, typename T2>
void print(T1 value1, T2 value2, std::string sep=" ", std::string end="\n"){
    print(value1, sep);
    print(value2, end);
}

template<typename T1, typename T2, typename T3>
void print(T1 value1, T2 value2, T3 value3, std::string sep=" ", std::string end="\n"){
    print(value1, sep);
    print(value2, sep);
    print(value3, end);
}

template<typename T1, typename T2, typename T3, typename T4>
void print(T1 value1, T2 value2, T3 value3, T4 value4, std::string sep=" ", std::string end="\n"){
    print(value1, sep);
    print(value2, sep);
    print(value3, sep);
    print(value4, end);
}

template<typename T1, typename T2, typename T3, typename T4, typename T5>
void print(T1 value1, T2 value2, T3 value3, T4 value4, T5 value5, std::string sep=" ", std::string end="\n"){
    print(value1, sep);
    print(value2, sep);
    print(value3, sep);
    print(value4, sep);
    print(value5, end);
}

template<typename T1, typename T2, typename T3, typename T4, typename T5, typename T6>
void print(T1 value1, T2 value2, T3 value3, T4 value4, T5 value5, T6 value6, std::string sep=" ", std::string end="\n"){
    print(value1, sep);
    print(value2, sep);
    print(value3, sep);
    print(value4, sep);
    print(value5, sep);
    print(value6, end);
}

int main()
{
    double v1, v2, v3, v4, v5, v6;
    std::cin >> v1 >> v2 >> v3 >> v4 >> v5 >> v6;

    Complex cpx = {v1, v2};
    std::vector<double> darr = {v1, v2, v3, v4};
    std::vector<Complex> carr = {{v1, v2}, {v3, v4}};
    std::vector<std::vector<double>> iarr = {{v1, v2, v3}, {v4, v5, v6}};

    print(v1, v2, cpx, darr, carr, iarr, std::string(" + "));
}

Этот код будет прогоняться по тестам. Ваша задача реализовать перезагрузки или шаблоны функции print таким образом, чтобы код стал рабочим.

Для структуры Complex вывод должен осуществляться без пробелов, в следующем порядке: сначала действительная часть, затем мнимая. После мнимой части выводится символ j. Даже если какая-то из частей равна нулю, она всё равно выводится:

0-6j
9+0j
26+12j
-1.2-5.6j

Для вектора вывод должен осуществятся следующим образом: все элементы вектора выводятся разделённые парой символов ,  (запятая пробел). Перед первым элементом выводится символ [, а после последнего ]:

[1, 2, 3, 4, 5]
[[1, 2], [3, 4]]

Формат ввода

Шесть вещественных чисел разделённых пробелами.

Формат вывода

В соответствии с примерами.

Пример 1

Ввод	Вывод

1 2 3 4 5 6	1 + 2 + 1+2j + [1, 2, 3, 4] + [1+2j, 3+4j] + [[1, 2, 3], [4, 5, 6]]

Пример 2

Ввод	Вывод

1.1 -2.2 3.3 -4.4 5.5 -6.6	1.1 + -2.2 + 1.1-2.2j + [1.1, -2.2, 3.3, -4.4] + [1.1-2.2j, 3.3-4.4j] + [[1.1, -2.2, 3.3], [-4.4, 5.5, -6.6]]

Примечания

Параметры sep и end, во время вызова функции print лучше явно кастовать к std::string (std::string("\n"), std::string(", ")) иначе может произойти "неправильное" сопоставление шаблонов. Т.е. будет выбран не тот шаблон, который вам нужен.

Источник: https://contest.yandex.ru/contest/100934/problems/5/
Вердикт: OK
Компилятор: (make) C++20 (GCC 14.1)
Шаблон программы из условия объединён с принятой посылкой.
*/

#include <iostream>
#include <string>
#include <vector>

struct Complex{
  double re;  // Действительная часть
  double im;  // Мнимая часть
};

template<typename T>
void print(T value, std::string end="\n"){
    std::cout << value << end;
}

void print(Complex c, std::string end="\n"){
    std::cout << c.re << (c.im >= 0 ? "+" : "") << c.im << "j" << end;
}

template<typename T>
void print(const std::vector<T>& v, std::string end="\n"){
    std::cout << "[";
    for (size_t i = 0; i < v.size(); i++) {
        print(v[i], std::string(i + 1 < v.size() ? ", " : ""));
    }
    std::cout << "]" << end;
}

template<typename T1, typename T2>
void print(T1 value1, T2 value2, std::string sep=" ", std::string end="\n"){
    print(value1, sep);
    print(value2, end);
}

template<typename T1, typename T2, typename T3>
void print(T1 value1, T2 value2, T3 value3, std::string sep=" ", std::string end="\n"){
    print(value1, sep);
    print(value2, sep);
    print(value3, end);
}

template<typename T1, typename T2, typename T3, typename T4>
void print(T1 value1, T2 value2, T3 value3, T4 value4, std::string sep=" ", std::string end="\n"){
    print(value1, sep);
    print(value2, sep);
    print(value3, sep);
    print(value4, end);
}

template<typename T1, typename T2, typename T3, typename T4, typename T5>
void print(T1 value1, T2 value2, T3 value3, T4 value4, T5 value5, std::string sep=" ", std::string end="\n"){
    print(value1, sep);
    print(value2, sep);
    print(value3, sep);
    print(value4, sep);
    print(value5, end);
}

template<typename T1, typename T2, typename T3, typename T4, typename T5, typename T6>
void print(T1 value1, T2 value2, T3 value3, T4 value4, T5 value5, T6 value6, std::string sep=" ", std::string end="\n"){
    print(value1, sep);
    print(value2, sep);
    print(value3, sep);
    print(value4, sep);
    print(value5, sep);
    print(value6, end);
}

int main()
{
    double v1, v2, v3, v4, v5, v6;
    std::cin >> v1 >> v2 >> v3 >> v4 >> v5 >> v6;

    Complex cpx = {v1, v2};
    std::vector<double> darr = {v1, v2, v3, v4};
    std::vector<Complex> carr = {{v1, v2}, {v3, v4}};
    std::vector<std::vector<double>> iarr = {{v1, v2, v3}, {v4, v5, v6}};

    print(v1, v2, cpx, darr, carr, iarr, std::string(" + "));
}
