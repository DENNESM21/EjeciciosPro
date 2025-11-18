#include <iostream>
using namespace std;
int main()
{
    int arreglo[5];
    int opcion, suma = 0;
    int indice, valor;
    // Menu de opciones
    bool lleno = false;
    do
    {
        cout << "-----Menu de Gestion de Arreglo unidimensional-----" << endl;
        cout << "1.-LLenar el arreglo " << endl;
        cout << "2.-Sumar los elementos del arreglo " << endl;
        cout << "3.-Modificar una posicion " << endl;
        cout << "4.-Salir " << endl;

        cout << "Seleccionar una opocion: ";
        cin >> opcion;
        switch (opcion)
        {
        case 1:
            cout << "Ha seleccionado llenar el arreglo " << endl;
            for (int i = 0; i < 5; i++)
            {
                cout << "Ingrese un valor entero en posicion [" << i + 1 << " ] : ";
                cin >> arreglo[i];
            }
            cout << "Se lleno correctamente ";
            lleno = true;
            break;
        case 2:
            suma = 0;
            cout << "Ha seleccionado sumar los elementos del arreglo " << endl;
            if (lleno == true)
            {
                for (int i = 0; i < 5; i++)
                {
                    suma += arreglo[i];
                }
                cout << "La suma de los datos ingresados es: "<<suma<< endl;
            }
            else
            {
                cout << "Error. No hay elementos dentro del arreglo" << endl;
            }

            break;
        case 3:

            cout << "Ha seleccionado modificar el elemento " << endl;
            if (lleno == true)
            {
                cout << "Ingrese el indice a buscar entre 0 y 4: ";
                cin >> indice;
                if (indice >= 0 && indice <= 4)
                {
                    cout << "Ingrese el nuevo valor: " << endl;
                    cin >> valor;
                    arreglo[indice] = valor;
                    cout << "Se guardo el valor del arreglo correctamente ";
                }
                else
                {
                    cout << "Error. El limite ingresado esta fuera de rango. ";
                }
            }else{
                cout<<"Error.No hay elementos dentro del arreglo"<<endl;
            }

            break;
        case 4:
            cout << "Saiendo del programa ";
        default:
            break;
        }
    } while (opcion != 4);
    cout << "Se finalizo el programa. ";
}