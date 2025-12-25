#ifndef DOMESTIC_ANIMAL_H
#define DOMESTIC_ANIMAL_H

#include <iostream>

class DomesticAnimal {
protected:
    char* name;
    int age;

public:
    DomesticAnimal(const char* n = "", int a = 0);
    virtual void info() const;
    virtual ~DomesticAnimal();
};

class Dog : public DomesticAnimal {
    char* breed;

public:
    Dog(const char* n, int a, const char* b);
    void info() const override;
    ~Dog() override;
};

class Cat : public DomesticAnimal {
    bool indoor;

public:
    Cat(const char* n, int a, bool i);
    void info() const override;
};

class Parrot : public DomesticAnimal {
    char* color;

public:
    Parrot(const char* n, int a, const char* c);
    void info() const override;
    ~Parrot() override;
};

#endif
