/*Язык Go. Пользователь вводит два числа $a$ и $b$ через пробел. Вычислите $a \cdot b$. Результат выведите на экран.
*/

package main

import "fmt"

func main() {
	var a, b int32;
	fmt.Scan(&a, &b);
	c := a * b;
	fmt.Println(c);
}
