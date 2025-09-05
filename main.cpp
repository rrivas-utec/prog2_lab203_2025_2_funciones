#include <iostream>
#include "matematica.h"
using namespace std;

void ejemplo_1() {
    int division = 0, residuo = 0;
    // Llamada a la funcion
    dividir(11, 3, division, residuo);
    std::cout << "Division: " << division << std::endl;
    std::cout << "Residuo: " << residuo << std::endl;

    double radio = 10;
    double area = 0;
    calcular_area_circulo(radio, area);
    std::cout << "Area: " << area << std::endl;

    std::cout << "Size de double: " << sizeof(double) << std::endl;
    std::cout << "Size de float: " << sizeof(float) << std::endl;
    std::cout << "Size de long long int: " << sizeof(long long int) << std::endl;
    std::cout << "Size de long int: " << sizeof(long int) << std::endl;
    std::cout << "Size de int: " << sizeof(int) << std::endl;
    std::cout << "Size de char: "<< sizeof(char) << std::endl;
}

void funcion(int& x) {
    x = x + 1;
}

void ejemplo_2() {
    int x = 10;
    funcion(x);
    std::cout << x << std::endl;
}

void ejemplo_3() {
    int segundos = 0;
    cout << "Ingrese el numero de segundos: ";
    cin >> segundos;
    int hh = 0, mm = 0, ss = 0;
    convertir_segundos(segundos, hh, mm, ss);
    cout << segundos << endl;
    cout << hh << ':' << mm << ':' << ss << endl;
}


int main() {
    ejemplo_3();
    return 0;
}


