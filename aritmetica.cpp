//
// Created by rrivas on 5/09/2025.
//

#include "aritmetica.h"
#include <iostream>
using namespace std;

void menu() {
    int opcion;
    cout << "Selecciona una opcion:\n";
    cout << "1. Suma\n";
    cout << "2. Resta\n";
    cout << "3. Promedio\n";
    cout << "0. Salir\n";

    // Validar la opcion
    while (true) {
        cin >> opcion;
        if (opcion >= 0 && opcion <= 4) {
            break;
        }
    }
    // Ingreso de valores
    double num1 = 0, num2 = 0, resultado = 0;
    cout << "Ingrese 2 valores numericos:";
    cin >> num1 >> num2;

    // Elegir la opcion
    switch (opcion) {
        case 1:
            resultado = sumar(num1, num2);
            cout << "La suma es: " << resultado << endl;
        break;
        case 2:
            resultado = restar(num1, num2);
            cout << "La resta es: " << resultado << endl;
        break;
        case 3:
            resultado = promedio(num1, num2);
            cout << "El promedio es: " << resultado << endl;
        break;
        default:
    }

}

double sumar(double num1, double num2) {
    return num1 + num2;
}

double restar(double num1, double num2) {
    return num1 - num2;
}

double promedio(double num1, double num2) {
    return (num1 + num2)/2;
}
