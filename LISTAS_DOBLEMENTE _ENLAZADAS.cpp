#include <iostream> 
using namespace std; 

// En insertarInicio, se crea un nodo y se ajustan los punteros siguiente y anterior según corresponda.
// Se ofrecen dos funciones de impresión: una que recorre la lista hacia adelante (imprimirAdelante) y otra hacia atrás (imprimirAtras), aprovechando los punteros dobles.
// La función eliminar busca el nodo con el dato deseado y actualiza los punteros de los nodos vecinos para mantener la integridad de la lista.

struct NodoDoble { // Definición de un nodo doble
    int dato; // Guarda el valor del nodo
    NodoDoble* siguiente; // Apunta al siguiente nodo
    NodoDoble* anterior; // Apunta al nodo anterior
};

class ListaDoble { // Definición de la clase lista doble
private:
    NodoDoble* cabeza; // Puntero al primer nodo de la lista

public:
    ListaDoble() : cabeza(nullptr) {} // Constructor: inicia la lista vacía

    // Inserta un nuevo nodo al inicio de la lista
    void insertarInicio(int valor) {
        NodoDoble* nuevo = new NodoDoble; // Reserva memoria para un nuevo nodo
        nuevo->dato = valor; // Asigna el valor al nodo
        nuevo->siguiente = cabeza; // El siguiente del nuevo será la cabeza actual
        nuevo->anterior = nullptr; // No tiene anterior porque será el primero
        if (cabeza != nullptr) { // Si la lista no está vacía
            cabeza->anterior = nuevo; // El nodo anterior de la vieja cabeza apunta al nuevo
        }
        cabeza = nuevo; // La cabeza ahora es el nuevo nodo
    }

    // Imprime la lista de principio a fin
    void imprimirAdelante() {
        NodoDoble* actual = cabeza; // Empieza desde la cabeza
        cout << "Lista (adelante): "; // Mensaje inicial
        while (actual != nullptr) { // Mientras no llegue al final
            cout << actual->dato << " <-> "; // Imprime el dato del nodo
            actual = actual->siguiente; // Avanza al siguiente nodo
        }
        cout << "NULL" << endl; // Indica el final de la lista
    }

    // Imprime la lista de fin a principio
    void imprimirAtras() {
        NodoDoble* actual = cabeza; // Empieza desde la cabeza
        if (actual == nullptr) return; // Si está vacía, termina

        // llegar al ultimo nodo
        while (actual->siguiente != nullptr) { // Recorre hasta el último nodo
            actual = actual->siguiente; // Avanza
        }

        cout << "Lista (atrás): "; // Mensaje inicial

        while (actual != nullptr) { // Mientras no llegue al inicio
            cout << actual->dato << " <-> "; // Imprime el dato
            actual = actual->anterior; // Retrocede al nodo anterior
        }

        cout << "NULL" << endl; // Indica el inicio de la lista
    }

    // Elimina el primer nodo que contenga el valor dado
    void eliminar(int valor) {
        NodoDoble* actual = cabeza; // Empieza desde la cabeza

        while (actual != nullptr && actual->dato != valor) { // Busca el valor
            actual = actual->siguiente; // Avanza en la lista
        }

        if (actual == nullptr) { // Si no lo encontró
            cout << "Valor no encontrado." << endl; // Mensaje de error
            return; // Sale de la función
        }

        if (actual->anterior != nullptr) { // Si no es el primer nodo
            actual->anterior->siguiente = actual->siguiente; // Salta el nodo actual
        }
        else {
            // Se elimina la cabeza
            cabeza = actual->siguiente; // La cabeza ahora es el siguiente nodo
        }

        if (actual->siguiente != nullptr) { // Si no es el último nodo
            actual->siguiente->anterior = actual->anterior; // Ajusta el nodo siguiente
        }

        delete actual; // Libera la memoria del nodo eliminado
        cout << "Valor eliminado: " << valor << endl; // Mensaje de confirmación
    }

    // Destructor para liberar la memoria de la lista
    ~ListaDoble() {
        NodoDoble* actual = cabeza; // Empieza desde la cabeza
        while (actual != nullptr) { // Mientras existan nodos
            NodoDoble* siguiente = actual->siguiente; // Guarda el siguiente nodo
            delete actual; // Elimina el nodo actual
            actual = siguiente; // Avanza al siguiente
        }
    }
};

int main() {
    ListaDoble lista; // Crea una lista doble

    lista.insertarInicio(20); // Inserta 20
    lista.insertarInicio(30); // Inserta 30 al inicio
    lista.insertarInicio(40); // Inserta 40 al inicio

    cout << "Lista doblemente encadenada:" << endl; // Mensaje
    lista.imprimirAdelante(); // Imprime de inicio a fin
    lista.imprimirAtras(); // Imprime de fin a inicio

    lista.eliminar(30); // Elimina el nodo con valor 30

    cout << "Después de eliminar 30:" << endl; // Mensaje
    lista.imprimirAdelante(); // Imprime nuevamente
    lista.imprimirAtras(); // Imprime nuevamente

    return 0; 
}