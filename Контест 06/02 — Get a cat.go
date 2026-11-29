/*Язык Go. Реализуйте структуры и методы Box и Cat следующим образом:

    У структуры Box должен быть метод open не принимающий параметров и возвращающий экземпляр структуры Cat.
    У структуры Cat должен быть метод is_alive не принимающий параметров и возвращающий true или false в зависимости от того, в каком состоянии находится кот.
    Состояние кота, которого уже достали из коробки меняться не должно, но пока кота из коробки не достали, есть вероятность вытащить кота в любом состоянии.

Структуры будут проверяться на выполнение условий перечисленных выше.
*/

package main

import (
    "fmt"
    "math/rand"
)

type Cat struct {
	alive bool
}

func (c Cat) is_alive() bool {
	return c.alive
}

type Box struct{}

func (b Box) open() Cat {
	alive := rand.Intn(2) == 1
	return Cat{alive: alive}
}

// Пример запуска из условия
func main() {
    var box Box
    cat := box.open()
    if cat.is_alive() {
        fmt.Print("alive")
    } else {
        fmt.Print("dead")
    }
}
