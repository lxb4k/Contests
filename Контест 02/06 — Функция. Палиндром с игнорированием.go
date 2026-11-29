/*
6. Функция. Палиндром с игнорированием

Ограничение времени	1 секунда

Ограничение памяти	64Mb

Ввод	стандартный ввод или input.txt

Вывод	стандартный вывод или output.txt

Язык Go. Дана строка, состоящая из строчных и прописных символов английского алфавита, цифр, спец символов ~!@#%^&*() и пробелов. Определите, является ли эта строка палиндромом, при условии, что:

- строчные и прописные символы считаются одинаковыми;

- спец символы и пробелы при проверке игнорируются.

Пустую строку будем считать палиндромом.

Далее дан код который будет прогоняться по тестам. Ваша задача реализовать функцию isPalindrome таким образом, чтобы этот код стал рабочим.

package main
import (
    "bufio"
    "fmt"
    "os"
)

// Ваш код будет вставлен сюда

func main() {
    line, _  := bufio.NewReader(os.Stdin).ReadString('\n')
    if isPalindrome( line[:len(line)-1] ){  // Обрезаем \n в конце строки
        fmt.Println("YES")
    }else{
        fmt.Println("NO")
    }
}

Формат ввода

Строка состоящая из 1 или более символов из диапазона [0-9A-Za-z~!@#%^&*()] и пробелов. Строка завершается символом \n.

Формат вывода

YES, если строка палиндром и NO, если нет.

Пример 1

Ввод	Вывод

d@U3rR 3UD	YES

Пример 2

Ввод	Вывод

YXpCzZuM	NO

Пример 3

Ввод	Вывод

#@### ###	YES

Источник: https://contest.yandex.ru/contest/99606/problems/6/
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

import (
	"strings"
	"unicode"
)

func isPalindrome(n string) bool {
	const special = "~!@#%^&*() "

	cleaned := ""
	for i := 0; i < len(n); i++ {
		if !strings.ContainsRune(special, rune(n[i])) {
			cleaned += string(unicode.ToLower(rune(n[i])))
		}
	}

	for i, j := 0, len(cleaned)-1; i < j; i, j = i+1, j-1 {
		if cleaned[i] != cleaned[j] {
			return false
		}
	}
	return true
}

func main() {
    line, _  := bufio.NewReader(os.Stdin).ReadString('\n')
    if isPalindrome( line[:len(line)-1] ){  // Обрезаем \n в конце строки
        fmt.Println("YES")
    }else{
        fmt.Println("NO")
    }
}
