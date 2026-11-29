/*Реализуйте функцию fill которая заполняет значениями поле для игры сапёр.

Функция должна принимать двумерный срез целых чисел ([][]int) в котором на месте мин указаны -1, а все оставшиеся ячейки равны нулю и заполнять его по следующему принципу:

    в каждой ячейке должно быть указано, сколько мин в соседних 8-ми ячейках (вокруг текущей);
    в заминированных ячейках должны остаться -1.

Этот код будет прогоняться по тестам. Ваша задача реализовать функцию fill таким образом, чтобы этот код стал рабочим.
*/

package main

import "fmt"

// ===== НАЧАЛО РЕШЕНИЯ =====
func fill(field [][]int) {
	rows := len(field)
	if rows == 0 {
		return
	}
	cols := len(field[0])

	for i := 0; i < rows; i++ {
		for j := 0; j < cols; j++ {
			if field[i][j] == -1 {
				continue
			}
			count := 0
			for di := -1; di <= 1; di++ {
				for dj := -1; dj <= 1; dj++ {
					if di == 0 && dj == 0 {
						continue
					}
					ni, nj := i+di, j+dj
					if ni >= 0 && ni < rows && nj >= 0 && nj < cols && field[ni][nj] == -1 {
						count++
					}
				}
			}
			field[i][j] = count
		}
	}
}
// ===== КОНЕЦ РЕШЕНИЯ =====

func main() {
    var rows, cols int
    fmt.Scanf("%d %d\n", &rows, &cols)

    // Создаём срез и заполняем его данными о расположении мин
    maze := make([][]int, rows, rows)
    for i := range maze {
        maze[i] = make([]int, cols, cols)
        for j := range maze[i] {
            fmt.Scanf("%d", &maze[i][j])
        }
    }

    // Заполняем игровое поле подсказками
    fill(maze)

    // Выводим на экран
    for _, row := range maze {
         for _, cell := range row {
             fmt.Printf("%3d", cell)
        }
        fmt.Println()
    }
}
