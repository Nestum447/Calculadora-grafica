#include <iostream>
#include <string>
using namespace std;

// Colores ANSI
#define RESET   "\033[0m"
#define CYAN    "\033[36m"
#define YELLOW  "\033[33m"
#define BLUE    "\033[34m"
#define GREEN   "\033[32m"
#define MAGENTA "\033[35m"
#define WHITE   "\033[97m"
#define BOLD    "\033[1m"

// Dibujar caja
void lineaSuperior() { cout << CYAN << "╔════════════════════════╗" << RESET << "\n"; }
void lineaInferior() { cout << CYAN << "╚════════════════════════╝" << RESET << "\n"; }
void lineaTexto(string t) { cout << CYAN << "║ " << WHITE << t << CYAN << " ║" << RESET << "\n"; }

int main() {
    int opcion;
    double a, b;

    while (true) {
        system("clear"); // en Windows usar: system("cls");

        lineaSuperior();
        lineaTexto("   CALCULADORA MODERNA   ");
        lineaInferior();

        cout << BLUE << "\nSeleccione una operación:\n" << RESET;
        cout << GREEN << " 1 " << WHITE << "➜ Sumar\n";
        cout << GREEN << " 2 " << WHITE << "➜ Restar\n";
        cout << GREEN << " 3 " << WHITE << "➜ Multiplicar\n";
        cout << GREEN << " 4 " << WHITE << "➜ Dividir\n";
        cout << GREEN << " 5 " << WHITE << "➜ Salir\n\n";
        
        cout << YELLOW << "Opción: " << RESET;
        cin >> opcion;

        if (opcion == 5) {
            cout << MAGENTA << "\nSaliendo... ¡Hasta luego!\n" << RESET;
            break;
        }

        cout << "\n" << YELLOW << "Ingrese el primer valor: " << RESET;
        cin >> a;
        cout << YELLOW << "Ingrese el segundo valor: " << RESET;
        cin >> b;

        cout << "\n" << CYAN << "------------------------------------" << RESET << "\n";

        switch (opcion) {
            case 1:
                cout << GREEN << "Resultado: " << WHITE << (a + b) << "\n";
                break;
            case 2:
                cout << GREEN << "Resultado: " << WHITE << (a - b) << "\n";
                break;
            case 3:
                cout << GREEN << "Resultado: " << WHITE << (a * b) << "\n";
                break;
            case 4:
                if (b == 0)
                    cout << MAGENTA << "Error: No se puede dividir entre cero.\n";
                else
                    cout << GREEN << "Resultado: " << WHITE << (a / b) << "\n";
                break;
            default:
                cout << MAGENTA << "Opción inválida.\n";
        }

        cout << CYAN << "------------------------------------\n" << RESET;
        cout << "\nPresione ENTER para continuar...";
        cin.ignore(); cin.get();
    }

    return 0;
}
