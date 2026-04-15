#include "temperatura.h"

Skala Temperatura::wejsciowa = Skala::K;
Skala Temperatura::wyjsciowa = Skala::K;

Temperatura::Temperatura(double t) {
    switch (wejsciowa) {
        case Skala::C:
            tempK = t + 273.15;
            break;
        case Skala::F:
            tempK = (t + 459.67) * 5.0 / 9.0;
            break;
        case Skala::K:
            tempK = t;
            break;
    }
}

Temperatura::operator double() const {
    switch (wyjsciowa) {
        case Skala::C:
            return tempK - 273.15;
        case Skala::F:
            return tempK * 9.0 / 5.0 - 459.67;
        case Skala::K:
            return tempK;
    }
    return tempK;
}

void Temperatura::ustawWejsciowa(Skala s) {
    wejsciowa = s;
}

void Temperatura::ustawWyjsciowa(Skala s) {
    wyjsciowa = s;
}