/*Язык Go. Выведите на экран таблицу умножения размером $row$ строк и $col$ столбцов.
*/

// ===== НАЧАЛО РЕШЕНИЯ =====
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
// ===== КОНЕЦ РЕШЕНИЯ =====
