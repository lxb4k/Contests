/*
9. Функция. Валидатор судоку

Ограничение времени	1 секунда

Ограничение памяти	64Mb

Ввод	стандартный ввод или input.txt

Вывод	стандартный вывод или output.txt

Дан код, который принимает на вход матрицу из 9 строк по 9 цифр в каждой строке. Каждая цифра может быть из диапазона от 1 до 9 включительно. Код должен проверить, является ли матрица решением судоку:

package main
import "fmt"

const rows int = 9
const cols int = 9

// Ваш код будет вставлен сюда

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

Этот код будет прогоняться по тестам. Ваша задача реализовать функцию isValidSudoku таким образом, чтобы код стал рабочим.

Формат ввода

Девять строк текста. Каждая строка состоит из 9ти символов и заканчивается символом \n. Каждый символ в строке может быть одним из диапазона от 1 до 9 включительно.

Формат вывода

YES, если ввод это валидное судоку или NO, если нет.

Пример 1

Ввод	Вывод

912834756
435167289
768925134
621573498
547689312
893412567
356248971
174396825
289751643	YES

Пример 2

Ввод	Вывод

912834756
435167289
768925134
621375498
547689312
893412567
356248971
174396825
289751643	NO

Источник: https://contest.yandex.ru/contest/99606/problems/9/
Вердикт: OK
Компилятор: (make) Go 1.23.0
Шаблон программы из условия объединён с принятой посылкой.
*/

package main
import "fmt"

const rows int = 9
const cols int = 9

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
