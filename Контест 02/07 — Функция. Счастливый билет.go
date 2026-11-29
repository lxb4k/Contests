/*
7. Функция. Счастливый билет

Ограничение времени	1 секунда

Ограничение памяти	64Mb

Ввод	стандартный ввод или input.txt

Вывод	стандартный вывод или output.txt

Язык Go. Дан код, который для введённого номера билета, определяет является ли он счастливым и, если это так, выводит YES, иначе NO:

package main
import (
    "bufio"
    "fmt"
    "os"
)

// Ваш код будет вставлен сюда

func main() {
    number, _  := bufio.NewReader(os.Stdin).ReadString('\n')
    if isLucky( number[:len(number)-1] ){  // Обрезаем \n в конце строки
        fmt.Println("YES")
    }else{
        fmt.Println("NO")
    }
}

Этот код будет прогоняться по тестам. Ваша задача реализовать функцию isLucky таким образом, чтобы этот код стал рабочим.

Формат ввода

Целое положительное число состоящее ровно из 6 цифр. Число может содержать ведущие нули.

Формат вывода

YES, если билет счастливый и NO, если нет.

Пример 1

Ввод	Вывод

012201	YES

Пример 2

Ввод	Вывод

123322	NO

Источник: https://contest.yandex.ru/contest/99606/problems/7/
Вердикт: OK
Компилятор: (make) Go 1.23.0
Шаблон программы из условия объединён с принятой посылкой.
*/

package main
import (
    "bufio"
    "fmt"
    "os"
)

func isLucky(n string) bool {
	return n[0]+n[1]+n[2] == n[3]+n[4]+n[5] 
    }

func main() {
    number, _  := bufio.NewReader(os.Stdin).ReadString('\n')
    if isLucky( number[:len(number)-1] ){  // Обрезаем \n в конце строки
        fmt.Println("YES")
    }else{
        fmt.Println("NO")
    }
}
