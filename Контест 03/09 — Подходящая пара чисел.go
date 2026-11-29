/*Язык Go. Дана последовательность из $n$ положительны целых чисел и число $X$. Найдите два различных числа $A$ и $B$ из последовательности, таких что $A+B=X$. Если такой пары нет, то выведите два нуля. Если подходящая пара в последовательности есть, то она только одна.
*/

// ===== НАЧАЛО РЕШЕНИЯ =====
package main

import "fmt"

func main() {
	var n, x int
	fmt.Scan(&n, &x)

	seen := map[int]bool{}
	for i := 0; i < n; i++ {
		var a int
		fmt.Scan(&a)
		if b := x - a; seen[b] {
			fmt.Println(min(a, b), max(a, b))
			return
		}
		seen[a] = true
	}
	fmt.Println(0, 0)
}
// ===== КОНЕЦ РЕШЕНИЯ =====
