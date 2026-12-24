#ifndef STUDENT_H
#define STUDENT_H

#include <string>
#include <vector>

struct Student {
    int id;
    std::string emri;
    int nota;
};

// Funksionet ndihmese (main.cpp)
int lexoNumer(const std::string& mesazhi, int min, int max);
int gjejIndeksin(const std::vector<Student>& lista, int id);

// Menaxhimi (menaxhimi.cpp)
void shtoStudent(std::vector<Student>& lista);
void shfaqStudentet(const std::vector<Student>& lista);
void fshijStudent(std::vector<Student>& lista);

// Kerkimi dhe statistikat (kerkimi.cpp)
void kerkoStudent(const std::vector<Student>& lista);
void llogaritMesataren(const std::vector<Student>& lista);

#endif
