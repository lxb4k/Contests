/*
14. Таблица умножения

Ограничение времени	1 секунда

Ограничение памяти	64Mb

Ввод	стандартный ввод или input.txt

Вывод	стандартный вывод или output.txt

Язык Go. Выведите на экран таблицу умножения размером $row$ строк и $col$ столбцов.

Формат ввода

Два целых числа в порядке $1 \leq row \leq 31$ затем $1 \leq col \leq 31$ разделённые пробелом.

Формат вывода

Таблица умножения отформатированная в соответствии с примерами.

Пример 1

Ввод	Вывод

1 2	|   1   2
   ----------
   1|   1   2

Пример 2

Ввод	Вывод

4 4	|   1   2   3   4
   ------------------
   1|   1   2   3   4
   2|   2   4   6   8
   3|   3   6   9  12
   4|   4   8  12  16

Источник: https://contest.yandex.ru/contest/99197/problems/14/
Вердикт: OK
Компилятор: Go 1.24.2
*/

package main

import (
	"fmt"
	"strings"
)

func main() {
	var a, b int
	if _, err := fmt.Scan(&a, &b); err != nil {
		return
	}

	fmt.Print("    |")
	for i := 1; i <= b; i++ {
		fmt.Printf("%4d", i)
	}
	fmt.Println()

	fmt.Print("   -", strings.Repeat("-", b*4+1), "\n")

	for i := 1; i <= a; i++ {
		fmt.Printf("%4d|", i)
		for j := 1; j <= b; j++ {
			fmt.Printf("%4d", i*j)
		}
		fmt.Println()
	}
}
