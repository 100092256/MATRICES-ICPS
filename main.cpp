#include <iostream>
#include <vector>

using namespace std;

// ===============================
// CONFIGURACION
// ===============================

const int ALMACENES = 2;
const int PRODUCTOS = 2;

// ===============================
// ESTRUCTURA PARA MOVIMIENTOS
// ===============================

struct Movimiento {
    int producto;
    int origen;
    int destino;
    int cantidad;
    int costo;
};

// ===============================
// PROGRAMA PRINCIPAL
// ===============================

int main() {

    int stock[ALMACENES][PRODUCTOS];
    int distancia[ALMACENES][ALMACENES];
    int umbral[PRODUCTOS];

    vector<Movimiento> movimientos;

    int costoTotal = 0;
    int totalMovimientos = 0;

    // ===============================
    // INGRESO DE STOCK
    // ===============================

    cout << "===== INGRESO DE STOCK =====\n";

    for (int i = 0; i < ALMACENES; i++) {

        cout << "\nAlmacen " << i << endl;

        for (int j = 0; j < PRODUCTOS; j++) {

            cout << "Producto " << j << ": ";
            cin >> stock[i][j];
        }
    }

    // ===============================
    // INGRESO DE DISTANCIAS
    // ===============================

    cout << "\n===== MATRIZ DE DISTANCIAS =====\n";

    for (int i = 0; i < ALMACENES; i++) {

        for (int j = 0; j < ALMACENES; j++) {

            if (i == j) {

                distancia[i][j] = 0;

            } else {

                cout << "Distancia de "
                     << i
                     << " a "
                     << j
                     << ": ";

                cin >> distancia[i][j];
            }
        }
    }

    // ===============================
    // INGRESO DE UMBRALES
    // ===============================

    cout << "\n===== UMBRAL MINIMO =====\n";

    for (int j = 0; j < PRODUCTOS; j++) {

        cout << "Umbral producto "
             << j
             << ": ";

        cin >> umbral[j];
    }

    // ===============================
    // REDISTRIBUCION
    // ===============================

    for (int producto = 0; producto < PRODUCTOS; producto++) {

        for (int destino = 0; destino < ALMACENES; destino++) {

            // Si el almacen tiene deficit
            if (stock[destino][producto] < umbral[producto]) {

                int faltante =
                    umbral[producto]
                    - stock[destino][producto];

                // Buscar un almacen con excedente
                while (faltante > 0) {

                    int mejorOrigen = -1;
                    int menorDistancia = 999999;

                    for (int origen = 0;
                         origen < ALMACENES;
                         origen++) {

                        int excedente =
                            stock[origen][producto]
                            - umbral[producto];

                        // Si tiene excedente y menor distancia
                        if (excedente > 0 &&
                            distancia[origen][destino]
                            < menorDistancia) {

                            menorDistancia =
                                distancia[origen][destino];

                            mejorOrigen = origen;
                        }
                    }

                    // No existe origen disponible
                    if (mejorOrigen == -1) {
                        break;
                    }

                    // Cantidad disponible para mover
                    int disponible =
                        stock[mejorOrigen][producto]
                        - umbral[producto];

                    // Cantidad a mover
                    int mover =
                        min(disponible, faltante);

                    // Actualizar stock
                    stock[mejorOrigen][producto] -= mover;

                    stock[destino][producto] += mover;

                    // Calcular costo
                    int costo =
                        mover *
                        distancia[mejorOrigen][destino];

                    // Acumular totales
                    costoTotal += costo;

                    totalMovimientos++;

                    // Guardar movimiento
                    movimientos.push_back({
                        producto,
                        mejorOrigen,
                        destino,
                        mover,
                        costo
                    });

                    // Reducir faltante
                    faltante -= mover;
                }
            }
        }
    }

    // ===============================
    // RESULTADOS
    // ===============================

    cout << "\n===== MOVIMIENTOS REALIZADOS =====\n";

    for (auto m : movimientos) {

        cout << "Producto "
             << m.producto
             << ": "
             << m.cantidad
             << " unidades movidas de Almacén "
             << m.origen
             << " a Almacén "
             << m.destino
             << ". Costo: "
             << m.costo
             << endl;
    }

    cout << "\nTotal de movimientos realizados: "
         << totalMovimientos
         << endl;

    cout << "Costo total: "
         << costoTotal
         << endl;

    return 0;
}