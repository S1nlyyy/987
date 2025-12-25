#include "DomesticAnimal.h"
#include "String.h"
#include <iostream>

int main() {
    Dog d("Рекс", 5, "Вівчарка");
    Cat c("Мурка", 3, true);
    Parrot p("Кеша", 2, "зелений");

    d.info();
    c.info();
    p.info();

    BitString b1("1011");
    BitString b2("0011");

    BitString b3 = b1 + b2;
    std::cout << "Сума бітів: " << b3.c_str() << std::endl;

    b3.changeSign();
    std::cout << "Після зміни знаку: " << b3.c_str() << std::endl;

    return 0;
}
