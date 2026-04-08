#include <iostream>

// ===== FUNCIONES =====

// Punto 1
void intercambiar(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Punto 2
int suma(int *arr, int n) {
    int total = 0;
    for (int i = 0; i < n; i++) {
        total += *(arr + i);
    }
    return total;
}

// Punto 3
int mayor(int *arr, int n) {
    if (n <= 0) return -1;

    int max = *arr;
    for (int *p = arr + 1; p < arr + n; p++) {
        if (*p > max) max = *p;
    }
    return max;
}

// Punto 4
int duplicar(int x) { return x * 2; }
int triplicar(int x) { return x * 3; }

void aplicar(int *arr, int n, int (*func)(int)) {
    for (int i = 0; i < n; i++) {
        *(arr + i) = func(*(arr + i));
    }
}

// Punto 6
void verComoEntero(int *p) {
    std::cout << "Direccion int*: " << p << std::endl;
    std::cout << "Valor como int: " << *p << std::endl;
}

void verBytes(char *p, int size) {
    std::cout << "Bytes: ";
    for (int i = 0; i < size; i++) {
        std::cout << (int)*(p + i) << " ";
    }
    std::cout << std::endl;
}

// ===== MAIN =====
int main() {

    int opcion;

    do {
        std::cout << "\n===== MENU =====\n";
        std::cout << "1. Intercambiar valores\n";
        std::cout << "2. Suma de arreglo\n";
        std::cout << "3. Mayor de arreglo\n";
        std::cout << "4. Callback (duplicar/triplicar)\n";
        std::cout << "5. Casting de memoria\n";
        std::cout << "0. Salir\n";
        std::cout << "Opcion: ";
        std::cin >> opcion;

        switch (opcion) {

            case 1: {
                int a, b;
                std::cout << "Ingrese dos numeros: ";
                std::cin >> a >> b;

                intercambiar(&a, &b);

                std::cout << "Resultado: " << a << " " << b << std::endl;
                break;
            }

            case 2: {
                int n;
                std::cout << "Tamano: ";
                std::cin >> n;

                int *arr = new int[n];

                for (int i = 0; i < n; i++) {
                    std::cin >> *(arr + i);
                }

                std::cout << "Suma: " << suma(arr, n) << std::endl;

                delete[] arr;
                break;
            }

            case 3: {
                int n;
                std::cout << "Tamano: ";
                std::cin >> n;

                int *arr = new int[n];

                for (int i = 0; i < n; i++) {
                    std::cin >> *(arr + i);
                }

                std::cout << "Mayor: " << mayor(arr, n) << std::endl;

                delete[] arr;
                break;
            }

            case 4: {
                int arr[] = {1, 2, 3, 4};
                int n = 4;

                aplicar(arr, n, duplicar);

                std::cout << "Duplicado: ";
                for (int i = 0; i < n; i++) std::cout << arr[i] << " ";

                std::cout << "\nTriplicado: ";
                aplicar(arr, n, triplicar);
                for (int i = 0; i < n; i++) std::cout << arr[i] << " ";

                std::cout << std::endl;
                break;
            }

            case 5: {
                float num;
                std::cout << "Ingrese un float: ";
                std::cin >> num;

                std::cout << "Direccion float: " << &num << std::endl;

                int *pInt = (int*)&num;
                char *pChar = (char*)&num;

                verComoEntero(pInt);
                verBytes(pChar, sizeof(float));
                break;
            }
        }

    } while (opcion != 0);

    return 0;
}
