/*Реализуйте функцию sum, которая принимает на вход слайс целых числе или строк и выполняет последовательное сложение элементов слайса (для чисел - суммирование, для строк - склеивание). В качестве результата функция должна возвращать целое число или строку соответственно.
*/

package main

import "fmt"

// ===== НАЧАЛО РЕШЕНИЯ =====
func sum[T int | string](s []T) T {
    var result T
    for _, v := range s {
        result += v
    }
    return result
}
// ===== КОНЕЦ РЕШЕНИЯ =====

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
