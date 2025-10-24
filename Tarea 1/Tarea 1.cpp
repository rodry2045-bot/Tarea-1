#include <iostream>
#include <conio.h>
#include <stdio.h>

using namespace std;
int suma();
int resta();
int multiplicacion();
int division();
int residuo();
int potencia();
int printLine(char ch, int lenght);
int menu();

int main()
{
    int opcion = 0;
    system("cls");
    system("color 37");
    printLine('*', 100);
    opcion = menu();

    switch (opcion) {
    case 1: suma(); break;
    case 2: resta(); break;
    case 3: multiplicacion(); break;
    case 4: division(); break;
    case 5: residuo(); break;
    case 6: potencia(); break;
    default: cout << "Opción no valida"; break;
    }
}

int menu() {
    int opcion;
    cout << "           1. Suma" << endl;
    cout << "           2. Resta" << endl;
    cout << "           3. Multiplicacion" << endl;
    cout << "           4. Division" << endl;
    cout << "           5. Residuo" << endl;
    cout << "           6. Potencia" << endl;
    cout << " Ingresa la opcion: " << endl;
    cin >> opcion;

    printLine('*', 100);

    return opcion;
}

int printLine(char ch, int length) {
    for (int i = 0; i < length; i++) {
        cout << ch;
    }
    cout << endl;
    return 0;
}

int suma() {
    return 0;
}

int resta() {
    return 0;
}

int multiplicacion() {
    return 0;
}

int division() {
    return 0;
}

int residuo() {
    return 0;
}

int potencia() {
    return 0;
}