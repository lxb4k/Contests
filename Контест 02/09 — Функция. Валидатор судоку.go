/*Дан код, который принимает на вход матрицу из 9 строк по 9 цифр в каждой строке. Каждая цифра может быть из диапазона от 1 до 9 включительно. Код должен проверить, является ли матрица решением судоку:

Этот код будет прогоняться по тестам. Ваша задача реализовать функцию isValidSudoku таким образом, чтобы код стал рабочим.
*/

package main
import "fmt"

const rows int = 9
const cols int = 9

// ===== НАЧАЛО РЕШЕНИЯ =====
func isValidSudoku(bord [rows][cols]int) bool {
	for i := 0; i < 9; i++ {
		seen := map[int]bool{}
		for j := 0; j < 9; j++ {
			if seen[bord[i][j]] {
				return false
			} 
			seen[bord[i][j]] = true
		}
	}
	for i := 0; i < 9; i++ {
		seen := map[int]bool{}
		for j := 0; j < 9; j++ {
			if seen[bord[j][i]] {
				return false
			} 
			seen[bord[j][i]] = true
		}
	}
   return true
}
// ===== КОНЕЦ РЕШЕНИЯ =====

func main() {
    var bord [rows][cols]int

    for row:=0; row < rows; row++ {
        for col:=0; col < cols; col++ {
            fmt.Scanf("%c", &bord[row][col])  // Считываем один символ
            bord[row][col] -= '0'  // Чтобы из ASCII кода символа получить цифру
        }
        fmt.Scanf("\n")
    }

    if isValidSudoku(bord){
        fmt.Println("YES")
    }else{
        fmt.Println("NO")
    }
}
