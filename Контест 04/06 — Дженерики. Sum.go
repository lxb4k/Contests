/*
6. Дженерики. Sum

Ограничение времени	1 секунда

Ограничение памяти	64Mb

Ввод	стандартный ввод или input.txt

Вывод	стандартный вывод или output.txt

Дан код, который будет прогоняться по тестам:

package main

import "fmt"

// Ваш код будет вставлен сюда

func main() {
    var n int
    fmt.Scan(&n)

    nums := make([]int, n)
    strings := make([]string, n)

    for i := range nums {
        fmt.Scan(&nums[i])
        strings[i] = fmt.Sprint(nums[i])
    }

    fmt.Println(sum(nums))
    fmt.Println(sum(strings))
}

Реализуйте функцию sum, которая принимает на вход слайс целых числе или строк и выполняет последовательное сложение элементов слайса (для чисел - суммирование, для строк - склеивание). В качестве результата функция должна возвращать целое число или строку соответственно.

Формат ввода

В первой строке входных данных указано целое положительное число $n \le 50$. Во второй строке, указано $n$ целых чисел по модулю не превышающих 50.

Формат вывода

В первой строке выведите одно целое число. Во второй строке выведите непрерывную последовательность символов состоящую из цифр и символа -.

Пример 1

Ввод	Вывод

5
1 2 3 4 5	15
12345

Пример 2

Ввод	Вывод

4
-1 3 -3 7	6
-13-37

Источник: https://contest.yandex.ru/contest/100934/problems/6/
Вердикт: OK
Компилятор: (make) Go 1.23.0
Шаблон программы из условия объединён с принятой посылкой.
*/

package main

import "fmt"

func sum[T int | string](s []T) T {
    var result T
    for _, v := range s {
        result += v
    }
    return result
}

func main() {
    var n int
    fmt.Scan(&n)

    nums := make([]int, n)
    strings := make([]string, n)

    for i := range nums {
        fmt.Scan(&nums[i])
        strings[i] = fmt.Sprint(nums[i])
    }

    fmt.Println(sum(nums))
    fmt.Println(sum(strings))
}
