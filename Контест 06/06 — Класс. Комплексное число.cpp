/*Даны два комплексных числа. Вычислите для них: сумму, разность, произведение и частное [вики]:

Этот код будет прогоняться по тестам. Ваша задача реализовать класс Complex, таким образом, чтобы код стал рабочим.

    Конструктор принимает на вход строку и создаёт по ней структуру Complex. В строке комплексное число задано в виде действительной и мнимой части именно в таком порядке. Действительная и мнимая части - вещественные числа. После мнимой части стоит символ j. Указанные компоненты числа могут быть разделены любым количеством пробелов:

0 - 6j
9 + 0j
26 +12j
-1.2 - 5.6 j
 0 -0j

    Оператор << выводит на экран комплексное число. Вывод осуществляется без пробелов, в следующем порядке: сначала действительная часть, затем мнимая. После мнимой части выводится символ j. Даже если какая-то из частей равна нулю, она всё равно выводится:

0-6j
9+0j
26+12j
-1.2-5.6j
*/

#include <iostream>
#include <string>

// ===== НАЧАЛО РЕШЕНИЯ =====
#include <iostream>
#include <string>
#include <sstream>
#include <cctype>

class Complex {
public:
    double re, im;

    Complex(double r = 0, double i = 0) : re(r), im(i) {}

    Complex(const std::string& s) {
        // убираем все пробельные символы: " -1.2 - 5.6 " -> "-1.2-5.6"
        std::string t = "";
        for (int i = 0; i < s.size(); i++) {
            if (!isspace((unsigned char)s[i])) {
                t += s[i];
            }
        }
        std::stringstream ss(t);
        ss >> re >> im;   // читает "-1.2", затем "-5.6"
    }

    Complex operator+(const Complex& o) const {
        return Complex(re + o.re, im + o.im);
    }

    Complex operator-(const Complex& o) const {
        return Complex(re - o.re, im - o.im);
    }

    Complex operator*(const Complex& o) const {
        return Complex(re * o.re - im * o.im, re * o.im + im * o.re);
    }

    Complex operator/(const Complex& o) const {
        double denom = o.re * o.re + o.im * o.im;
        return Complex((re * o.re + im * o.im) / denom,
                       (im * o.re - re * o.im) / denom);
    }
};

std::ostream& operator<<(std::ostream& out, const Complex& num) {
    out << (num.re == 0.0 ? 0.0 : num.re)
        << (num.im < 0 ? "" : "+")
        << (num.im == 0.0 ? 0.0 : num.im) << 'j';
    return out;
}
// ===== КОНЕЦ РЕШЕНИЯ =====

int main()
{
    std::string num;
    std::getline(std::cin, num, 'j');
    Complex c1(num);

    std::getline(std::cin, num, 'j');
    Complex c2(num);

    std::cout << c1+c2 << '\n' << c1-c2 << '\n'
              << c1*c2 << '\n' << c1/c2 << std::endl;
}
