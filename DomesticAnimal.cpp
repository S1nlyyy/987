#include "DomesticAnimal.h"
#include <cstring>


DomesticAnimal::DomesticAnimal(const char* n, int a) : age(a) {
    name = new char[strlen(n) + 1];
    strcpy(name, n);
}

DomesticAnimal::~DomesticAnimal() {
    delete[] name;
}

void DomesticAnimal::info() const {
    std::cout << "Ім'я: " << name << ", Вік: " << age << std::endl;
}

Dog::Dog(const char* n, int a, const char* b)
    : DomesticAnimal(n, a) {
    breed = new char[strlen(b) + 1];
    strcpy(breed, b);
}

Dog::~Dog() {
    delete[] breed;
}

void Dog::info() const {
    std::cout << "Собака -> ";
    DomesticAnimal::info();
    std::cout << "Порода: " << breed << std::endl;
}


Cat::Cat(const char* n, int a, bool i)
    : DomesticAnimal(n, a), indoor(i) {
}

void Cat::info() const {
    std::cout << "Кішка -> ";
    DomesticAnimal::info();
    std::cout << "Домашня: " << (indoor ? "так" : "ні") << std::endl;
}


Parrot::Parrot(const char* n, int a, const char* c)
    : DomesticAnimal(n, a) {
    color = new char[strlen(c) + 1];
    strcpy(color, c);
}

Parrot::~Parrot() {
    delete[] color;
}

void Parrot::info() const {
    std::cout << "Папуга -> ";
    DomesticAnimal::info();
    std::cout << "Колір: " << color << std::endl;
}
