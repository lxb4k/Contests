/*
1. Структура. Комплексное число

Ограничение времени	1 секунда

Ограничение памяти	64Mb

Ввод	стандартный ввод или input.txt

Вывод	стандартный вывод или output.txt

Даны два комплексных числа. Вычислите для них: сумму, разность, произведение и частное [вики]:

#include <iostream>

struct Complex{
  double re;  // Действительная часть
  double im;  // Мнимая часть
};

// Ваш код будет вставлен сюда

int main()
{
    std::string num;
    std::getline(std::cin, num, 'j');
    Complex c1 = make_complex(num);

    std::getline(std::cin, num, 'j');
    Complex c2 = make_complex(num);

    print(sum(c1, c2));
    print(sub(c1, c2));
    print(mul(c1, c2));
    print(div(c1, c2));
}

Этот код будет прогоняться по тестам. Ваша задача реализовать функции make_complex, sum, sub, mul, div и print таким образом, чтобы код стал рабочим.

- Функция make_complex принимает на вход строку и создаёт по ней структуру Complex. В строке комплексное число задано в виде действительной и мнимой части именно в таком порядке. Действительная и мнимая части - вещественные числа. После мнимой части стоит символ j. Указанные компоненты числа могут быть разделены любым количеством пробелов:

0 - 6j
9 + 0j
26 +12j
-1.2 - 5.6 j
 0 -0j

- Функция sum вычисляет сумму двух комплексных чисел.

- Функция sub вычисляет разность двух комплексных чисел.

- Функция mul вычисляет произведение двух комплексных чисел.

- Функция div вычисляет частное двух комплексных чисел.

- Функция print выводит на экран комплексное число. Вывод осуществляется без пробелов, в следующем порядке: сначала действительная часть, затем мнимая. После мнимой части выводится символ j. Даже если какая-то из частей равна нулю, она всё равно выводится. Если мнимая часть равна нулю, то перед нулём должен быть знак "+". Обратите внимание, для вещественных чисел может получится "-0", который таки и выводится на печать:

0-6j
9+0j
26+12j
-1.2-5.6j

Формат ввода

Два комплексных числа разделённые пробелом. Каждое число состоит из действительной и мнимой части именно в таком порядке. Действительная и мнимая части - вещественные числа. После мнимой части стоит символ j. Указанные компоненты числа могут быть разделены любым количеством пробелов. Гарантируется, что второе комплексное число не равно нулю:

0 - 6j
9 + 0j
26 +12j
-1.2 - 5.6 j
 0 -0j

Формат вывода

Четыре комплексных числа на 4х строках в порядке: сумма, разность, произведение, частное. Вывод комплексных чисел осуществляется без пробелов, в следующем порядке: сначала действительная часть, затем мнимая. После мнимой части выводится символ j. Даже если какая-то из частей равна нулю, она всё равно выводится.

Пример 1

Ввод	Вывод

1 + 2j 1 + 2j	2+4j
0+0j
-3+4j
1+0j

Пример 2

Ввод	Вывод

0+0j 1-2j	1-2j
-1+2j
0+0j
0+0j

Источник: https://contest.yandex.ru/contest/101392/problems/1/
Вердикт: OK
Компилятор: (make) C++20 (GCC 14.1)
Шаблон программы из условия объединён с принятой посылкой.
*/

#include <iostream>

struct Complex{
  double re;  // Действительная часть
  double im;  // Мнимая часть
};

#include <string>
#include <sstream>
#include <cctype>

using namespace std;

string remove_spaces(string s) {
    string result = "";
    for (int i = 0; i < s.size(); i++) {
        if (!isspace((unsigned char)s[i])) {
            result = result + s[i];
        }
    }
    return result;
}

Complex make_complex(string s) {
    string t = remove_spaces(s);

    int pos = 1;
    while (t[pos] != '+' && t[pos] != '-') {
        pos++;
    }

    string re_str = t.substr(0, pos);
    string im_str = t.substr(pos);

    Complex c;
    c.re = stod(re_str);  
    c.im = stod(im_str);
    return c;
}

Complex sum(Complex a, Complex b) {
    Complex result;
    result.re = a.re + b.re;
    result.im = a.im + b.im;
    return result;
}

Complex sub(Complex a, Complex b) {
    Complex result;
    result.re = a.re - b.re;
    result.im = a.im - b.im;
    return result;
}

Complex mul(Complex a, Complex b) {
    Complex result;
    result.re = a.re * b.re - a.im * b.im;
    result.im = a.re * b.im + a.im * b.re;
    return result;
}

Complex div(Complex a, Complex b) {
    Complex result;
    double d = b.re * b.re + b.im * b.im;   
    result.re = (a.re * b.re + a.im * b.im) / d;
    result.im = (a.im * b.re - a.re * b.im) / d;
    return result;
}

void print(Complex c) {
    if (c.im == 0){
    std::cout << c.re << "+0j" << std::endl;
    }
    else if (c.im > 0){
        std::cout << c.re << '+' << c.im << 'j' << std::endl;
    }else{
        std::cout << c.re << c.im << 'j' << std::endl;
    }

}

int main()
{
    std::string num;
    std::getline(std::cin, num, 'j');
    Complex c1 = make_complex(num);

    std::getline(std::cin, num, 'j');
    Complex c2 = make_complex(num);

    print(sum(c1, c2));
    print(sub(c1, c2));
    print(mul(c1, c2));
    print(div(c1, c2));
}
