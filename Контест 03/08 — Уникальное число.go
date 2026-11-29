/*Язык Go. На вход программе подается большое количество целых чисел. Все числа, кроме одного, имеют пару, причем может быть несколько одинаковых пар. Найдите число без пары.
*/

// ===== НАЧАЛО РЕШЕНИЯ =====
package main

import (
	"bufio"
	"fmt"
	"os"
)

func main() {
	in := bufio.NewReader(os.Stdin)
	var n, a, r int
	fmt.Fscan(in, &n)
	for i := 0; i < n; i++ {
		fmt.Fscan(in, &a)
		r ^= a
	}
	fmt.Println(r)
}
// ===== КОНЕЦ РЕШЕНИЯ =====
