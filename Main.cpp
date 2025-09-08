#include <iostream>
#include <vector>
#include <list>
#include <algorithm> // std::sort, std::find
using namespace std;

int main() {
    int n;
    cout << "Cuantos dias se registraran? ";
    cin >> n;

    // 1. Vector dinamico de temperaturas
    vector<float> temperaturas(n);
    for (int i = 0; i < n; i++) {
        cout << "Ingrese la temperatura del dia " << (i + 1) << ": ";
        cin >> temperaturas[i];
    }

    // 2. Mostrar con puntero y calcular promedio
    float suma = 0;
    float* ptr = temperaturas.data(); // apuntamos al inicio del vector
    cout << "\n--- Registro de temperaturas ---\n";
    for (int i = 0; i < n; i++) {
        cout << "Dia " << (i + 1) << ": " << *(ptr + i) << " C" << endl;
        suma += *(ptr + i);
    }
    cout << "Temperatura promedio: " << (suma / n) << " C\n";

    // 3. Búsqueda secuencial
    float buscada;
    cout << "\nIngrese la temperatura a buscar: ";
    cin >> buscada;

    bool encontrada = false;
    for (int i = 0; i < n; i++) {
        if (temperaturas[i] == buscada) {
            cout << "Temperatura encontrada en la posicion " << i+1 << " (dia " << (i+1) << ")\n";
            encontrada = true;
            break;
        }
    }
    if (!encontrada) {
        cout << "La temperatura " << buscada << " no existe en el registro.\n";
    }

    // 4. Ordenar temperaturas
    sort(temperaturas.begin(), temperaturas.end());
    cout << "\n--- Temperaturas ordenadas ---\n";
    for (float t : temperaturas) {
        cout << t << " C\n";
    }

    // 5. Manejo de lista de equipos
    list<string> equipos;
    equipos.push_back("EquipoA");
    equipos.push_back("EquipoB");


    cout << "\n--- Lista de equipos ---\n";
    for (auto it = equipos.begin(); it != equipos.end(); ++it) {
        cout << *it << endl;
    }

    // Buscar un equipo
    string equipoBuscado;
    cout << "\nIngrese el nombre del equipo a buscar: ";
    cin >> equipoBuscado;

    auto it = find(equipos.begin(), equipos.end(), equipoBuscado);
    if (it != equipos.end()) {
        cout << "El equipo " << equipoBuscado << " fue encontrado.\n";
    } else {
        cout << "El equipo " << equipoBuscado << " no esta en la lista.\n";
    }

    // Ordenar lista
    equipos.sort();
    cout << "\n--- Equipos ordenados ---\n";
    for (const auto& eq : equipos) {
        cout << eq << endl;
    }

    // Eliminar un equipo
    string equipoEliminar;
    cout << "\nIngrese el nombre del equipo a eliminar: ";
    cin >> equipoEliminar;
    equipos.remove(equipoEliminar);

    cout << "\n--- Lista despues de eliminar ---\n";
    for (const auto& eq : equipos) {
        cout << eq << endl;
    }

    // Nota de auto evaluacion = 7
    // Diego Armando Molina Fernández
	string Salida; 
    cout << "\nPresione cualquier tecla";
    cin >> Salida;

    return 0;
}


