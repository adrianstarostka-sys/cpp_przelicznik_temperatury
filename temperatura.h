#ifndef TEMPERATURA_H
#define TEMPERATURA_H

#include <iostream>
#include <vector>

enum class Skala { C, F, K };

class Temperatura {
private:
    double tempK;

    static Skala wejsciowa;
    static Skala wyjsciowa;

public:
    Temperatura(double t);

    operator double() const;

    static void ustawWejsciowa(Skala s);
    static void ustawWyjsciowa(Skala s);
};

#endif