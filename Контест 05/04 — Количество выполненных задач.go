/*
4. Количество выполненных задач

Ограничение времени	0.01 секунда

Ограничение памяти	64Mb

Ввод	стандартный ввод или input.txt

Вывод	стандартный вывод или output.txt

Язык Go. Дан файл "data.json" следующего вида:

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

- project_id - целочисленный идентификатор проекта $[1...2\cdot10^9]$;

- tasks - массив задач;

Каждая задача представляет из себя объект содержащий поля:

- user_id - целочисленный идентификатор пользователя которому поручена задача $[1...2\cdot10^9]$. Во всех проектах, для одного и того же пользователя используется один и тот же идентификатор;

- id - целочисленный идентификатор задачи в проекте $[1...2\cdot10^9]$;

- title - строка состоящая из латинских символов - описание задачи;

- completed - булев флаг состояния задачи. true - завершена, false - не завершена;

Напишите программу, которая определит для указанного id пользователя, количество задач которое он завершил.

Внимание: для решения задачи нужно использовать стандартный пакет encoding/json.

Формат ввода

На вход подаётся одно целое число - идентификатор пользователя.

В папке с программой будет файл "data.json".

Формат вывода

Одно целое число.

Пример 1

Ввод	Вывод

1	34

Пример 2

Ввод	Вывод

2	25

Источник: https://contest.yandex.ru/contest/101392/problems/4/
Вердикт: OK
Компилятор: Go 1.23.0
*/

package main

import (
	"encoding/json"
	"fmt"
	"os"
)

type Task struct {
	UserID    int    `json:"user_id"`
	ID        int    `json:"id"`
	Title     string `json:"title"`
	Completed bool   `json:"completed"`
}

type Project struct {
	ProjectID int    `json:"project_id"`
	Tasks     []Task `json:"tasks"`
}

func main() {
	var targetUserID int
	if _, err := fmt.Scan(&targetUserID); err != nil {
		return
	}

	file, err := os.Open("data.json")
	if err != nil {
		return
	}
	defer file.Close()

	var projects []Project
	decoder := json.NewDecoder(file)
	if err := decoder.Decode(&projects); err != nil {
		return
	}

	count := 0
	for _, p := range projects {
		for _, t := range p.Tasks {
			if t.UserID == targetUserID && t.Completed {
				count++
			}
		}
	}

	fmt.Println(count)
}
