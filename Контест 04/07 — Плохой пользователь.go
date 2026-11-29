/*
7. Плохой пользователь

Ограничение времени	1 секунда

Ограничение памяти	64 Мб

Ввод	стандартный ввод или input.txt

Вывод	стандартный вывод или output.txt

Дан код:

package main

import "fmt"

// Ваш код будет вставлен сюда

func main(){
    var count int
    fmt.Scan(&count)

    status  := make([]string, count)
    for i:=0; i<count; i++ {
        fmt.Scan(&status[i])
    }

    balance := make([]int, count)
    for i:=0; i<count; i++ {
        fmt.Scan(&balance[i])
    }    

    badUserIndex := FindIndex(status, "blocked")
    badUserIndex = append(badUserIndex, FindIndex(balance, 0)...)

    uniqueIndexes := make(map[int]bool)
    for i:=0; i<len(badUserIndex); i++ {
        uniqueIndexes[badUserIndex[i]] = true
    }

    fmt.Println(len(uniqueIndexes))
}

Этот код будет прогоняться по тестам. Ваша задача реализовать generic-функцию FindIndex таким образом, чтобы этот код стал рабочим.

В результате работы программы, в терминале должно быть выведено количество плохих пользователей. Плохими считаются пользователи со статусом "blocked", или с любым статусом, но балансом равным нулю.

Формат ввода

В первой строке входных данных указано количество пользователей $count \geq 1$. Во второй строке, перечислены статусы каждого из пользователей. Статус может быть равен active или blocked. В третьей строке, перечислены значения баланса каждого из пользователей. Баланс - целое число большее, меньше или равное нулю.

Формат вывода

Одно целое число.

Примечания

- Для решения задачи нужно написать именно generic-функцию. Решение основанное на интерфейсе будет признано неверным во время защиты;

- В качестве констрейнта можно использовать comparable (принимает любой тип, значения которого можно сравнивать при помощи == и !=).

Источник: https://contest.yandex.ru/contest/100934/problems/7/
Вердикт: OK
Компилятор: (make) Go 1.23.0
Шаблон программы из условия объединён с принятой посылкой.
*/

package main

import "fmt"

func FindIndex[T comparable](s []T, value T) []int {
    var result []int
    for i, v := range s {
        if v == value {
            result = append(result, i)
        }
    }
    return result
}

func main(){
    var count int
    fmt.Scan(&count)

    status  := make([]string, count)
    for i:=0; i<count; i++ {
        fmt.Scan(&status[i])
    }

    balance := make([]int, count)
    for i:=0; i<count; i++ {
        fmt.Scan(&balance[i])
    }    

    badUserIndex := FindIndex(status, "blocked")
    badUserIndex = append(badUserIndex, FindIndex(balance, 0)...)

    uniqueIndexes := make(map[int]bool)
    for i:=0; i<len(badUserIndex); i++ {
        uniqueIndexes[badUserIndex[i]] = true
    }

    fmt.Println(len(uniqueIndexes))
}
