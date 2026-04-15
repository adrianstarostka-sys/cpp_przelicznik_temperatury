#include <iostream>
#include <vector>
#include "temperatura.h"

using namespace std;

int main() {
    Temperatura::ustawWejsciowa(Skala::C);

    vector<Temperatura> tablica;

    cout << "Podaj 5 temperatur w stopniach Celsjusza:" << endl;
    for (int i = 0; i < 5; ++i) {
        double t;
        cout << "Temperatura " << i + 1 << ": ";
        cin >> t;
        tablica.push_back(t);
    }

    Temperatura::ustawWyjsciowa(Skala::F);

    cout << "\nTemperatury w skali Fahrenheita" << endl;
    double suma_f = 0.0;
    for (const auto& t : tablica) {
        cout << t << " F" << endl;
        suma_f += t;
    }
    cout << "Srednia: " << suma_f / tablica.size() << " F\n" << endl;

    Temperatura::ustawWyjsciowa(Skala::K);

    cout << "Temperatury i srednia w Kelvinach" << endl;
    double suma_k = 0.0;
    for (const auto& t : tablica) {
        cout << t << " K" << endl;
        suma_k += t;
    }
    cout << "Srednia: " << suma_k / tablica.size() << " K" << endl;

    return 0;
}