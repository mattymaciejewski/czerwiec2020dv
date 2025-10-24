#include <iostream>
#include <fstream>
#include <string>
#include <cmath>
using namespace std;

int main() {

    ifstream dane("C:\\Users\\angry\\Desktop\\informatyka\\czerwiec 2020\\zad4Pary\\pary.txt");

    const int N = 100;
    int liczby[N];
    string slowa[N];

    for (int i = 0; i < N; i++) {
        dane >> liczby[i] >> slowa[i];
    }

    for (int k = 0; k < N; k++) {
        if (liczby[k] > 4 && liczby[k] % 2 == 0) {
            for (int l = 2; l <= liczby[k] / 2; l++) {
                bool pierwsze1 = true, pierwsze2 = true;
                for (int j = 2; j <= sqrt(l); j++) {
                    if (l % j == 0) pierwsze1 = false;
                }
                for (int j = 2; j <= sqrt(liczby[k] - l); j++) {
                    if ((liczby[k] - l) % j == 0) pierwsze2 = false;
                }
                if (pierwsze1 && pierwsze2) {
                    cout << liczby[k] << " " << l << " " << liczby[k] - l << endl;
                    break;
                }
            }
        }
    }

    for (int i = 98; i < 100; i++) {
        string wyraz = slowa[i];
        int maks_podrzed = 0;
        int obecny = 1;
        char znak = wyraz[0];

        for (int j = 0; j < wyraz.size() - 1; j++) {
            if (wyraz[j] == wyraz[j + 1]) {
                obecny++;
            } else {
                if (obecny > maks_podrzed) {
                    maks_podrzed = obecny;
                    znak = wyraz[j];
                }
                obecny = 1;
            }
        }
        if (obecny > maks_podrzed) {
            maks_podrzed = obecny;
            znak = wyraz.back();
        }
        for (int g = 0; g < maks_podrzed; g++) cout << znak;
        cout << " " << maks_podrzed << endl;
    }

    int najmniejsza_liczba = liczby[0];
    string najmniejsze_slowo = slowa[0];

    for (int u = 1; u < N; u++) {
        if (liczby[u] < najmniejsza_liczba) {
            najmniejsza_liczba = liczby[u];
            najmniejsze_slowo = slowa[u];
        } else if (liczby[u] == najmniejsza_liczba) {
            bool mniejsze = true;
            int rozmiar = min(slowa[u].size(), najmniejsze_slowo.size());
            for (int i = 0; i < rozmiar; i++) {
                if (slowa[u][i] > najmniejsze_slowo[i]) {
                    mniejsze = false;
                    break;
                }
            }
            if (mniejsze) {
                najmniejsza_liczba = liczby[u];
                najmniejsze_slowo = slowa[u];
            }
        }
    }

    cout << najmniejsza_liczba << " " << najmniejsze_slowo << endl;

    dane.close();
}
