//
// Created by rrivas on 5/09/2025.
//

#include "matematica.h"
#include <numbers>
using namespace std;
using namespace std::numbers;

// Definicion de la funcion
void dividir(const int a, const int b, int& division, int& residuo) {
    division = a / b;
    residuo = a % b;
}

void calcular_area_circulo(const double radio, double& area) {
    area =  pi * radio * radio;
}

double calcular_area_circulo(const double radio) {
    return 0;
}

void convertir_segundos(int segundos, int& hh, int& mm, int& ss) {
    hh = segundos / 3600;
    segundos = segundos % 3600;
    mm = segundos / 60;
    segundos = segundos % 60;
    ss = segundos;
}




