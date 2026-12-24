#include <iostream>
#include "student.h"
using namespace std;

void kerkoStudent(const vector<Student>& lista) {
    if (lista.empty()) {
        cout << "Nuk ka studente te regjistruar.\n";
        return;
    }
    int id = lexoNumer("ID e studentit: ", 1, 999999);
    int i = gjejIndeksin(lista, id);
    if (i == -1) {
        cout << "Studenti nuk u gjet.\n";
    } else {
        cout << lista[i].id << " | " << lista[i].emri
             << " | Nota: " << lista[i].nota << "\n";
    }
}

void llogaritMesataren(const vector<Student>& lista) {
    if (lista.empty()) {
        cout << "Nuk ka studente te regjistruar.\n";
        return;
    }
    int shuma = 0;
    int kaluan = 0;
    for (size_t i = 0; i < lista.size(); i++) {
        shuma += lista[i].nota;
        if (lista[i].nota >= 6) kaluan++;
    }
    double mesatarja = static_cast<double>(shuma) / lista.size();
    cout << "Mesatarja: " << mesatarja << "\n";
    cout << "Kaluan: " << kaluan << " nga " << lista.size() << "\n";
}
