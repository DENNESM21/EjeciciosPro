#include<iostream>
using namespace std;

int mostrarmenu(){
    int opcion;
    cout<<"Seleccione una opcion: "<<endl;
    cin>>opcion;
    cout<<"-----BIENVENIDO A SERVICIOS DE CLARO EP-----\n"<<endl;
    cout<<"1.-Telefonia fija\n"<<endl;
    cout<<"2.-TV Satelital\n"<<endl;
    cout<<"3.-Internet Hogar\n"<<endl;
    cout<<"4.-Salir\n"<<endl;

    while(opcion < 1 || opcion > 4){
        cout<<"Opcion invalida.Intente nuevamente: ";
        cin>>opcion;
    }
    return opcion;
}

int metodoPago(){
    int num;
    cout<<"\n Metodo de pago para instalacion: \n"<<endl;
    cout<<"1.- Tarjeta de credito 50% desc.\n"<<endl;
    cout<<"2.- Efectivo el 10% de descuento \n"<<endl;
    cout<<"3.- Otro sin el descuento\n"<<endl;
    cout<<"Seleccione las siguientes opciones: "<<endl;
    cin>>num;
    while(num < 1 || num > 3){
        cout<<"Metodo invalido.Intente nuevamente: ";
        cin>> num;
    }
    return num;
}
int main() {

    const double IVA = 0.15;
    const double ICE = 0.15;
    const double INSTALACION_BASE = 120.00;

    int opcion;

    do {
        opcion = mostrarmenu();
        if (opcion == 4) 
        break;

        string nombreServicio;
        double precioBase = 0, iva = 0, ice = 0;
        double descuentoTerceraEdad = 0;
        double precioFinalMensual = 0;

        if (opcion == 1) {
            nombreServicio = "Telefonia Fija";
            precioBase = 7.99;
        } else if (opcion == 2) {
            nombreServicio = "TV Satelital";
            precioBase = 28.50;
            ice = precioBase * ICE;  
        } else if (opcion == 3) {
            nombreServicio = "Internet Hogar";
            precioBase = 18.00;
        }

        iva = precioBase * IVA;

 
        int edad;
        cout << "\nIngrese su edad: ";
        cin >> edad;
        while (edad <= 0 || edad > 120) {
            cout << "Edad invalida. Intente nuevamente: ";
            cin >> edad;
        }

       
        if (edad > 65) {
            descuentoTerceraEdad = precioBase * 0.50;
        }

        precioFinalMensual = (precioBase - descuentoTerceraEdad) + iva + ice;

        
        int metodo = metodoPago();
        double costoInstalacion = INSTALACION_BASE;

        if (metodo == 1) costoInstalacion *= 0.50;       
        else if (metodo == 2) costoInstalacion *= 0.90;  

        cout << "\n----- RESUMEN DEL SERVICIO -----\n";
        cout << "Servicio: " << nombreServicio << endl;
        cout << "Precio base: $" << precioBase << endl;
        cout << "IVA (15%): $" << iva << endl;
        cout << "ICE (si aplica): $" << ice << endl;
        cout << "Descuento tercera edad: $" << descuentoTerceraEdad << endl;
        cout << "Precio mensual final: $" << precioFinalMensual << endl;
        cout << "Costo final de instalacion: $" << costoInstalacion << endl;
        cout << "---------------------------------\n";

    } while (opcion != 4);

    cout << "\nGracias por utilizar CLARO EP.\n";

    return 0;
}