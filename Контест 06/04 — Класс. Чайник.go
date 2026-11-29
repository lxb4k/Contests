/*
4. Класс. Чайник

Ограничение времени	1 секунда

Ограничение памяти	64 Мб

Ввод	стандартный ввод или input.txt

Вывод	стандартный вывод или output.txt

Язык Go. Дана начальная температура воды и количество подогреваний чайника. Каждое подогревание увеличивает температуру воды на некоторое количество градусов. Как только вода достигнет 100 градусов чайник должен закипеть. Подогревания, которые не понадобились вывести на экран.

Исходный код состоит из двух файлов. Файл queue.go:

package main

type Queue []int

func (self *Queue) Push(x int) {
    *self = append(*self, x)
}

func (self *Queue) IsEmpty() bool {
    return len(*self) == 0
}

func (self *Queue) Pop() int {
    h := *self
    var el int
    l := len(h)
    el, *self = h[0], h[1:l]
    return el
}

func NewQueue() *Queue {
    return &Queue{}
}

 
И главный файл main.go:

package main

import "fmt"

// Ваш код будет вставлен сюда

func main(){
    var temperature, count int
    fmt.Scan(&temperature, &count)

    heat := NewQueue()
    for i := 0; i < count; i++ {
        var t int
        fmt.Scan(&t)
        heat.Push(t)
    }

    water := NewWater(temperature)
    teapot := NewTeapot(water)

    for !teapot.is_boiling() {
        teapot.heat_up(heat.Pop())
    }

    for !heat.IsEmpty() {
        fmt.Print(heat.Pop(), " ")
    }
}

Этот код будет прогоняться по тестам. Ваша задача реализовать структуры и методы Water и Teapot таким образом, чтобы этот код стал рабочим.

- метод NewWater - создаёт новую структуру Water. В качестве параметра принимает на вход целое число - начальную температуру воды;

- метод NewTeapot - создаёт новую структуру Teapot. В качестве параметра принимает на вход указатель на структуру Water;

- метод is_boiling возвращает true, если чайник закипел;

- метод heat_up принимает количество градусов на которое нужно увеличить температуру воды.

Формат ввода

В первой строке входных данных указаны 2 целых числа через пробел. Первое $temp$ - начальная температура воды. Второе $n$ - количество подогреваний. На следующей строке перечислены $n$ целых чисел - температуры на величину которых будет подогрета вода $0 \leq n_i \leq 10^9$.

Формат вывода

Последовательность целых чисел разделённых пробелами.

Пример 1

Ввод	Вывод

50 5
10 50 10 11 12	10 11 12

Пример 2

Ввод	Вывод

100 4
0 10 20 35	0 10 20 35

Примечания

Реализация структур и методов может быть любая. Главное, чтобы код заработал.

Источник: https://contest.yandex.ru/contest/102606/problems/4/
Вердикт: OK
Компилятор: (make) Go 1.23.0
Шаблон программы из условия объединён с принятой посылкой.
*/

package main

import "fmt"

type Queue []int

func (self *Queue) Push(x int) {
    *self = append(*self, x)
}

func (self *Queue) IsEmpty() bool {
    return len(*self) == 0
}

func (self *Queue) Pop() int {
    h := *self
    var el int
    l := len(h)
    el, *self = h[0], h[1:l]
    return el
}

func NewQueue() *Queue {
    return &Queue{}
}

type Water struct {
	temp int
}

func NewWater(t int) *Water {
	return &Water{temp: t}
}

type Teapot struct {
	water *Water
}

func NewTeapot(w *Water) *Teapot {
	return &Teapot{water: w}
}

func (t *Teapot) is_boiling() bool {
	return t.water.temp >= 100
}

func (t *Teapot) heat_up(d int) {
	t.water.temp += d
}

func main(){
    var temperature, count int
    fmt.Scan(&temperature, &count)

    heat := NewQueue()
    for i := 0; i < count; i++ {
        var t int
        fmt.Scan(&t)
        heat.Push(t)
    }

    water := NewWater(temperature)
    teapot := NewTeapot(water)

    for !teapot.is_boiling() {
        teapot.heat_up(heat.Pop())
    }

    for !heat.IsEmpty() {
        fmt.Print(heat.Pop(), " ")
    }
}
