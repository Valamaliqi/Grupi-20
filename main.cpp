#include <cstdlib>
#include <iostream>
#include <sstream>
#include "student.h"
using namespace std;

// Lexon nje numer te plote ne intervalin [min, max]
int lexoNumer(const string& mesazhi, int min, int max) {
    string rreshti;
    while (true) {
        cout << mesazhi;
        if (!getline(cin, rreshti)) exit(0);

        stringstream ss(rreshti);
        int numri;
        char teprica;
        if (ss >> numri && !(ss >> teprica) && numri >= min && numri <= max) {
            return numri;
        }
        cout << "Vlere e pavlefshme. Provo perseri.\n";
    }
}

// Kthen poziten e studentit me ID-ne e dhene, ose -1 nese nuk ekziston
int gjejIndeksin(const vector<Student>& lista, int id) {
    for (size_t i = 0; i < lista.size(); i++) {
        if (lista[i].id == id) return static_cast<int>(i);
    }
    return -1;
}

int main() {
    vector<Student> lista;
    int zgjedhja;

    do {
        cout << "\n=== MENAXHIMI I STUDENTEVE ===\n"
             << "1. Shto student\n"
             << "2. Shfaq studentet\n"
             << "3. Kerko student\n"
             << "4. Fshij student\n"
             << "5. Mesatarja e notave\n"
             << "0. Dil\n";
        zgjedhja = lexoNumer("Zgjedhja: ", 0, 5);

        switch (zgjedhja) {
            case 1: shtoStudent(lista); break;
            case 2: shfaqStudentet(lista); break;
            case 3: kerkoStudent(lista); break;
            case 4: fshijStudent(lista); break;
            case 5: llogaritMesataren(lista); break;
            case 0: cout << "Mirupafshim!\n"; break;
        }
    } while (zgjedhja != 0);

    return 0;
}
