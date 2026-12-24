#include <cstdlib>
#include <iostream>
#include "student.h"
using namespace std;

void shtoStudent(vector<Student>& lista) {
    Student s;
    s.id = lexoNumer("ID: ", 1, 999999);
    if (gjejIndeksin(lista, s.id) != -1) {
        cout << "Ekziston nje student me kete ID.\n";
        return;
    }

    do {
        cout << "Emri dhe mbiemri: ";
        if (!getline(cin, s.emri)) exit(0);
    } while (s.emri.empty());

    s.nota = lexoNumer("Nota (5-10): ", 5, 10);
    lista.push_back(s);
    cout << "Studenti u shtua.\n";
}

void shfaqStudentet(const vector<Student>& lista) {
    if (lista.empty()) {
        cout << "Nuk ka studente te regjistruar.\n";
        return;
    }
    for (size_t i = 0; i < lista.size(); i++) {
        cout << lista[i].id << " | " << lista[i].emri
             << " | Nota: " << lista[i].nota << "\n";
    }
}

void fshijStudent(vector<Student>& lista) {
    if (lista.empty()) {
        cout << "Nuk ka studente te regjistruar.\n";
        return;
    }
    int id = lexoNumer("ID e studentit per fshirje: ", 1, 999999);
    int i = gjejIndeksin(lista, id);
    if (i == -1) {
        cout << "Studenti nuk u gjet.\n";
        return;
    }
    if (lexoNumer("A je i sigurt? (1 = po, 0 = jo): ", 0, 1) == 1) {
        lista.erase(lista.begin() + i);
        cout << "Studenti u fshi.\n";
    } else {
        cout << "Fshirja u anulua.\n";
    }
}
