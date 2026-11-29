/*Язык Go. Дан код, который для введённого номера билета, определяет является ли он счастливым и, если это так, выводит YES, иначе NO:

Этот код будет прогоняться по тестам. Ваша задача реализовать функцию isLucky таким образом, чтобы этот код стал рабочим.
*/

package main
import (
    "bufio"
    "fmt"
    "os"
)

// ===== НАЧАЛО РЕШЕНИЯ =====
func isLucky(n string) bool {
	return n[0]+n[1]+n[2] == n[3]+n[4]+n[5] 
    }
// ===== КОНЕЦ РЕШЕНИЯ =====

func main() {
    number, _  := bufio.NewReader(os.Stdin).ReadString('\n')
    if isLucky( number[:len(number)-1] ){  // Обрезаем \n в конце строки
        fmt.Println("YES")
    }else{
        fmt.Println("NO")
    }
}
