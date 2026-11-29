/*Язык Go. Дан массив из 10 целых чисел и целое число $steps$. Выполните сдвиг всех элементов массива на $steps$ позиций вправо или влево (если $steps\lt 0$). Если элемент выходит за границу массива, то он должен попасть на его противоположную сторону.

Этот код будет прогоняться по тестам. Ваша задача реализовать функцию shift таким образом, чтобы этот код стал рабочим. Функция shift выполняет сдвиг элементов переданного ей среза.
*/

package main
import "fmt"

// ===== НАЧАЛО РЕШЕНИЯ =====
 
func shift(data []int, steps int) {
	n := len(data)
	if n == 0 {
		return
	}
	// приводим steps к диапазону [0, n)
	s := steps % n
	if s < 0 {
		s += n
	}
	if s == 0 {
		return
	}
 
	result := make([]int, n)
	for i, v := range data {
		newIndex := (i + s) % n
		result[newIndex] = v
	}
	copy(data, result)
}
 
// ===== КОНЕЦ РЕШЕНИЯ =====

func main(){
    var steps int
    fmt.Scan(&steps)

    var data [10]int
    for index := range data{
        fmt.Scan(&data[index])
    }

    shift(data[:], steps);
    for _, value := range data{
        fmt.Printf("%d ", value)
    }
}
