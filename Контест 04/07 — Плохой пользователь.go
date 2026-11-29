/*Этот код будет прогоняться по тестам. Ваша задача реализовать generic-функцию FindIndex таким образом, чтобы этот код стал рабочим.

В результате работы программы, в терминале должно быть выведено количество плохих пользователей. Плохими считаются пользователи со статусом "blocked", или с любым статусом, но балансом равным нулю.
*/

package main

import "fmt"

// ===== НАЧАЛО РЕШЕНИЯ =====
func FindIndex[T comparable](s []T, value T) []int {
    var result []int
    for i, v := range s {
        if v == value {
            result = append(result, i)
        }
    }
    return result
}
// ===== КОНЕЦ РЕШЕНИЯ =====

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
