// CalculatorTutorial.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream> // Incluye la librería estándar para entrada/salida
#include "Calculator.h" // Incluye la definición de la clase Calculator (debes tener Calculator.h)

using namespace std; // Para usar cout, cin, endl sin prefijo std::
int main()          // Punto de entrada del programa
{
    double x = 0.0;   // Primer operando, inicializado a 0
    double y = 0.0;   // Segundo operando, inicializado a 0
    double result = 0.0; // Guardará el resultado de la operación
	char oper = '+';   // Operador (+, -, *, /), inicializado a '+'
    // Mensajes iniciales al usuario
    cout << "Calculator Console Application" << endl << endl;
    cout << "Please enter the operation to perform. Format: a+b | a-b | a*b | a/b"
        << endl;

    Calculator c; // Se crea un objeto de la clase Calculator
    while (true) {  // Bucle infinito para permitir cálculos sucesivos
        cin >> x >> oper >> y; // Leer la entrada: número, operador y número
		result = c.Calculate(x, oper, y);  // Calcular usando la clase Calculator
        cout << "Result" << "of " << x << oper << y << " is: " << result << endl; // Mostrar el resultado formateado
    }
    return 0;  // Retorno al SO (en este caso nunca se alcanza)
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
