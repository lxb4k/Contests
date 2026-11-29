/*Язык Go. Дана строка, состоящая из строчных и прописных символов английского алфавита, цифр, спец символов ~!@#%^&*() и пробелов. Определите, является ли эта строка палиндромом, при условии, что:

    строчные и прописные символы считаются одинаковыми;
    спец символы и пробелы при проверке игнорируются.

Пустую строку будем считать палиндромом.

Далее дан код который будет прогоняться по тестам. Ваша задача реализовать функцию isPalindrome таким образом, чтобы этот код стал рабочим.
*/

package main
import (
    "bufio"
    "fmt"
    "os"
)

// ===== НАЧАЛО РЕШЕНИЯ =====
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
// ===== КОНЕЦ РЕШЕНИЯ =====

func main() {
    line, _  := bufio.NewReader(os.Stdin).ReadString('\n')
    if isPalindrome( line[:len(line)-1] ){  // Обрезаем \n в конце строки
        fmt.Println("YES")
    }else{
        fmt.Println("NO")
    }
}
