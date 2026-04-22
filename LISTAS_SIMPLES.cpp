/*
#include <iostream> 
using namespace std;

// Definición de la estructura de cada elemento de la lista
struct Nodo {
    int dato;        // Espacio para almacenar el número entero
    Nodo* siguiente; // Puntero que guarda la dirección de memoria del próximo nodo
};

// Definición de la clase que gestionará la lista enlazada
class ListaSimple {
private:
    Nodo* cabeza;    // Puntero que siempre apunta al primer elemento de la lista

public:
    // Constructor: Se ejecuta al crear la lista, poniéndola vacía (nullptr)
    ListaSimple() : cabeza(nullptr) {}

    // Agrega un nodo al principio (más eficiente que al final)
    void insertarInicio(int valor) {
        Nodo* nuevo = new Nodo;    // Reserva espacio en memoria dinámica para un nuevo nodo
        nuevo->dato = valor;       // Asigna el número al nuevo nodo
        nuevo->siguiente = cabeza; // El nuevo nodo apunta a lo que antes era el primero
        cabeza = nuevo;            // La cabeza de la lista ahora es el nuevo nodo
    }

    // Recorre la lista de principio a fin para mostrar los datos
    void imprimir() {
        Nodo* actual = cabeza;     // Puntero auxiliar para no perder la cabeza original
        while (actual != nullptr) { // Mientras no lleguemos al final de la lista
            cout << actual->dato << " -> "; // Imprime el valor actual
            actual = actual->siguiente;    // Salta al siguiente nodo
        }
        cout << "NULL" << endl;    // Indica el final de la lista
    }

    // Busca un valor y lo elimina reconfigurando los punteros
    void eliminar(int valor) {
        Nodo* actual = cabeza;     // Nodo que estamos revisando
        Nodo* anterior = nullptr;  // Nodo que está justo detrás del actual

        // Busca el nodo con el valor o hasta que se acabe la lista
        while (actual != nullptr && actual->dato != valor) {
            anterior = actual;      // Guarda el actual como "anterior" antes de avanzar
            actual = actual->siguiente; // Avanza al siguiente
        }

        // Si terminó el ciclo y no encontró nada
        if (actual == nullptr) {
            cout << "Valor no encontrado." << endl;
            return; // Sale de la función
        }

        // Si el valor está en el primer nodo (cabeza)
        if (anterior == nullptr) {
            cabeza = actual->siguiente; // La cabeza ahora apunta al segundo nodo
        }
        else {
            // "Puentea" el nodo actual: el anterior apunta al siguiente del actual
            anterior->siguiente = actual->siguiente;
        }

        delete actual; // Libera la memoria del nodo eliminado para evitar fugas
        cout << "Valor eliminado: " << valor << endl;
    }

    // Destructor: Se asegura de borrar todos los nodos cuando el programa termina
    ~ListaSimple() {
        Nodo* actual = cabeza;
        while (actual != nullptr) {
            Nodo* siguiente = actual->siguiente; // Guarda la dirección del siguiente
            delete actual;                      // Borra el nodo actual
            actual = siguiente;                 // Salta al que guardamos
        }
    }
}; // Fin de la clase

// Punto de entrada del programa
int main() {
    ListaSimple lista; // Crea una instancia de la clase ListaSimple

    // Insertamos elementos
    lista.insertarInicio(5);
    lista.insertarInicio(10);
    lista.insertarInicio(15);

    cout << "Lista despues de inserciones:" << endl;
    lista.imprimir(); // Debería mostrar 15 -> 10 -> 5 -> NULL

    // Probamos la eliminación
    lista.eliminar(10);
    cout << "Lista despues de eliminar 10:" << endl;
    lista.imprimir(); // Debería mostrar 15 -> 5 -> NULL

    return 0; 
}

*/
