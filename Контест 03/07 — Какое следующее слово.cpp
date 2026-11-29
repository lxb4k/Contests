/*Язык С++. Дан файл data.txt с текстом. Текст состоит из слов разделенных пробелами. Слова состоят из строчных латинских символов. Текст заканчивается словом stopword. Посмотреть содержимое файла можно тут.

Реализуйте алгоритм, который по введённому слову $target$ предскажет следующее слово. А именно, выведет в терминал три возможных варианта следующего за $target$ слова (без повторов) по следующим правилам:

    Если есть слово $X$, которое, в тексте, встречалось после слова $target$ чаще остальных, то выводим его.
    Если слова $X$ и $Y$ встречались одинаковое количество раз после слова $target$, то выводим то, которое лексикографически меньше. Например, для hi и by, нужно вывести by.
    Если все различные слова, которые встречались после $target$ уже выведены (даже если их меньше 3х), то закончить вывод;
    Если слова $target$ в тексте нет, выведите один символ минус -.

Например:

Текст: текст состоит из слов разделенных пробелами слова состоят из строчных латинских символов stopword

Таргет: слов
Вывод: разделенных 

Таргет: из
Вывод: слов строчных

Таргет: бэтмен
Вывод: -

Как получить данные из файла

#include "fstream"

int main() {
    std::ifstream file("data.txt"); // Открываем файл на чтение
    // Работаем с файлом так же как с cin
    // std::string word;
    // file >> word;
}
*/

// ===== НАЧАЛО РЕШЕНИЯ =====
#include <iostream>
#include <fstream>
#include <map>
#include <string>
using namespace std;

int main() {
    string target;
    cin >> target;

    ifstream file("data.txt");
    map<string, int> cnt;
    string prev = "", cur;

    while (file >> cur) {
        if (prev == target) cnt[cur]++;
        if (cur == "stopword") break;
        prev = cur;
    }

    if (cnt.empty()) {
        cout << "-" << endl;
        return 0;
    }

    int i;
    map<string, int>::iterator it, best;

    for (i = 0; i < 3 && !cnt.empty(); i++) {
        best = cnt.begin();
        for (it = cnt.begin(); it != cnt.end(); it++) {
            if (it->second > best->second) best = it;
        }
        cout << best->first << " ";
        cnt.erase(best);
    }
    cout << endl;
    return 0;
}
// ===== КОНЕЦ РЕШЕНИЯ =====
