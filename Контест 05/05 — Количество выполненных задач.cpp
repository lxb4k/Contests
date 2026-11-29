/*Язык C++. Дан файл "data.json" следующего вида:

[
   {
      "project_id": 1,
      "tasks": [
         {
            "user_id": 1,
            "id": 1,
            "title": "delectus aut autem",
            "completed": false
         },
         {
            "user_id": 5,
            "id": 2,
            "title": "quis ut nam facilis et officia qui",
            "completed": true
         }
      ]
   },
   {
      "project_id": 2,
      "tasks": []
   }
]

Файл содержит массив объектов описывающих задачи в некоторых проектах. Каждый объект состоит из полей:

    project_id - целочисленный идентификатор проекта $[1...2\cdot10^9]$;
    tasks - массив задач;

Каждая задача представляет из себя объект содержащий поля:

    user_id - целочисленный идентификатор пользователя которому поручена задача $[1...2\cdot10^9]$. Во всех проектах, для одного и того же пользователя используется один и тот же идентификатор;
    id - целочисленный идентификатор задачи в проекте $[1...2\cdot10^9]$;
    title - строка состоящая из латинских символов - описание задачи;
    completed - булев флаг состояния задачи. true - завершена, false - не завершена;

Напишите программу, которая определит для указанного id пользователя, количество задач которое он завершил.

Внимание: для решения задачи нужно использовать библиотеку json.

Чтобы подключить библиотеку к проекту скачайте заголовочный файл json.hpp расположенный в репозитории в каталоге single_include и положите его рядом с главным файлом программы. Далее добавьте строки в программу:

#include "json.hpp"
using json = nlohmann::json;

В контесте файл уже скачан и лежит в папке с решением которое вы отправите на проверку.

Чтение/запись из/в файла показаны в разделе To/from streams во втором блоке кода. Но дополнительно нужно подключить стандартную библиотеку для работы с файлами fstream.

После загрузки данных из файла вы получите объект с которым можно работать как со словарём или массивом (примеры)
*/

// ===== НАЧАЛО РЕШЕНИЯ =====
#include <iostream>
#include <fstream>
#include "json.hpp"

using json = nlohmann::json;

int main() {
    int target_user_id;
    if (!(std::cin >> target_user_id)) return 0;

    std::ifstream file("data.json");
    if (!file.is_open()) return 0;

    json data;
    file >> data;

    int completed_count = 0;
    for (const auto& project : data) {
        for (const auto& task : project["tasks"]) {
            if (task["user_id"].get<int>() == target_user_id && task["completed"].get<bool>()) {
                completed_count++;
            }
        }
    }

    std::cout << completed_count << std::endl;
    return 0;
}
// ===== КОНЕЦ РЕШЕНИЯ =====
