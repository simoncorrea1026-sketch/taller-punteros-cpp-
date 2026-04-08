#include <iostream>
using namespace std;

// funcion para intercambiar
void intercambiar(int *a, int *b) {
    int aux = *a;
    *a = *b;
    *b = aux;
}

// funcion para sumar
int sumar(int *v, int n) {
    int suma = 0;
    for (int i = 0; i < n; i++) {
        suma = suma + *(v + i);
    }
    return suma;
}

// funcion para encontrar mayor
int encontrarMayor(int *v, int n) {
    if (n <= 0) return -1;  // o cout << "Error"; exit(1);

    int *mayor = v;
    int *fin = v + n;
    for (int *p = v + 1; p < fin; p++) {
        if (*p > *mayor) {
            mayor = p;
        }
    }
    return *mayor;

}

// funciones para callback
void duplicar(int *x) {
    *x = *x * 2;
}

void triplicar(int *x) {
    *x = *x * 3;
}

void aplicar(int *v, int n, void (*f)(int*)) {
    for (int i = 0; i < n; i++) {
        f(v + i);
    }
}

// funciones punto 5
void mostrarInt(int *p) {
    cout << "Valor como int: " << *p << endl;
    cout << "Direccion: " << p << endl;
}

void mostrarBytes(char *p) {
    cout << "Direccion char: " << (void*)p << endl;
    cout << "Bytes: ";
    for (int i = 0; i < 4; i++) {
        cout << (int)*(p + i) << " ";
    }
    cout << endl;
}

int main() {
    int op;

    do {
        cout << "\n====== MENU ======" << endl;
        cout << "1. Intercambiar" << endl;
        cout << "2. Sumar arreglo" << endl;
        cout << "3. Mayor elemento" << endl;
        cout << "4. Callback" << endl;
        cout << "5. Casting punteros" << endl;
        cout << "0. Salir" << endl;
        cout << "Opcion: ";
        cin >> op;

        if (op == 1) {
            int a, b;
            cout << "Numero A: ";
            cin >> a;
            cout << "Numero B: ";
            cin >> b;
            cout << "Antes: A=" << a << " B=" << b << endl;
            intercambiar(&a, &b);
            cout << "Despues: A=" << a << " B=" << b << endl;
        }
        else if (op == 2) {
            int n;
            cout << "Cuantos numeros: ";
            cin >> n;
            int *v = new int[n];
            for (int i = 0; i < n; i++) {
                cout << "Numero " << i+1 << ": ";
                cin >> *(v + i);
            }
            cout << "La suma es: " << sumar(v, n) << endl;
            delete[] v;
        }
        else if (op == 3) {
            int n;
            cout << "Cuantos numeros: ";
            cin >> n;
            int *v = new int[n];
            for (int i = 0; i < n; i++) {
                cout << "Numero " << i+1 << ": ";
                cin >> *(v + i);
            }
            cout << "El mayor es: " << encontrarMayor(v, n) << endl;
            delete[] v;
        }
        else if (op == 4) {
            int n;
            cout << "Cuantos numeros: ";
            cin >> n;
            int *v = new int[n];
            for (int i = 0; i < n; i++) {
                cout << "Numero " << i+1 << ": ";
                cin >> *(v + i);
            }
            cout << "Original: ";
            for (int i = 0; i < n; i++) cout << *(v + i) << " ";
            cout << endl;

            aplicar(v, n, duplicar);
            cout << "Duplicado: ";
            for (int i = 0; i < n; i++) cout << *(v + i) << " ";
            cout << endl;

            aplicar(v, n, triplicar);
            cout << "Triplicado: ";
            for (int i = 0; i < n; i++) cout << *(v + i) << " ";
            cout << endl;

            delete[] v;
        }
        else if (op == 5) {
            float f;
            cout << "Ingrese float: ";
            cin >> f;
            cout << "Valor: " << f << endl;
            cout << "Direccion: " << &f << endl;

            int *pi = (int*)&f;
            mostrarInt(pi);

            char *pc = (char*)&f;
            mostrarBytes(pc);
        }
    } while (op != 0);

    return 0;
}

