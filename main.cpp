#include <iostream>
#include <vector>

using namespace std;

enum class Skala { C, F, K };

class Temperatura {
private:
    double tempK;

    static Skala wejsciowa;
    static Skala wyjsciowa;

public:
    Temperatura(double t) {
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

    operator double() const {
        switch (wyjsciowa) {
            case Skala::C:
                return tempK - 273.15;
            case Skala::F:
                return tempK * 9.0 / 5.0 - 459.67;
            case Skala::K:
                return tempK;
        }
        return tempK; // Zabezpieczenie
    }

    static void ustawWejsciowa(Skala s) {
        wejsciowa = s;
    }

    static void ustawWyjsciowa(Skala s) {
        wyjsciowa = s;
    }
};

Skala Temperatura::wejsciowa = Skala::K;
Skala Temperatura::wyjsciowa = Skala::K;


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

    cout << "\n--- Wypisywanie temperatur w skali Fahrenheita ---" << endl;
    double suma_f = 0.0;
    for (int i = 0; i < tablica.size(); ++i) {
        cout << "T[" << i << "] = " << tablica[i] << " F" << endl;
        suma_f += tablica[i];
    }
    cout << "Srednia temperatura: " << suma_f / tablica.size() << " F\n" << endl;

    Temperatura::ustawWyjsciowa(Skala::K);

    cout << "--- Wypisywanie temperatur i sredniej w Kelvinach ---" << endl;
    double suma_k = 0.0;
    for (int i = 0; i < tablica.size(); ++i) {
        cout << "T[" << i << "] = " << tablica[i] << " K" << endl;
        suma_k += tablica[i];
    }
    cout << "Srednia temperatura: " << suma_k / tablica.size() << " K" << endl;

    return 0;
}