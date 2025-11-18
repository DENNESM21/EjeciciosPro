#include <iostream>
using namespace std;

void ingresarDatos(float precios[], int tamanio) {
    cout << "\n--- INGRESO DE PRECIOS ---\n";
    for (int i = 0; i < tamanio; i++) {
        cout << "Ingrese el precio [" << i + 1 << "]: ";
        cin >> precios[i];
    }
}
void encontrarMayorMenor(float precios[], float tamanio, float &mayor, float &menor){
    mayor = precios[0];
    menor = precios[0];
    for (int i = 1; i < tamanio; i++){
        if (precios[i] > mayor){
            mayor = precios[i];
        }        
        if (precios[i] < menor){
            menor = precios[i];
        }
}
cout<<"El precio es mayor \n"<<endl;
cout<<"El precio es menor \n"<<endl;
}
void mostrarDAtosProgramador(){
    cout<<"\n----DATOS DE UN PROGRAMADOR-----\n"<<endl;
    cout<<"Nombre: Dennes Molina\n"<<endl;
    cout<<"Carrera: Desarrollo de Software\n"<<endl;
    cout<<"Institucion: Escuela Politecnica Nacional\n"<<endl;
}
void calcularDescuento(){
    string nombre;
    float precio , descuento;
    float preciofinal;

    cout<<"\n----CALCULO DEL DESCUENTO----\n ";
    cout<<"Ingrese el nombre del producto: "<<endl;
    cin>>nombre;
    cout<<"Ingrese el precio del producto: "<<endl;
    cin>>precio;

    if (precio > 1000){
       descuento = precio * 0.10;
       preciofinal = precio - descuento;
       cout<<"Se aplica el descuento de 10% "<<descuento<<endl;
       cout<<"El precio final del producto: "<<preciofinal<<endl;
    }else{
        cout<<"No se aplica el descuento. Precio final: "<<precio<<endl;
    }
}


int main() {
    const int tamanio = 8;
    float precios[tamanio];

    float mayor, menor;

    ingresarDatos(precios, tamanio);

    encontrarMayorMenor(precios,tamanio,mayor,menor);
    cout<<"EL precio mayor ingresado: "<<mayor<<endl;
    cout<<"El precio menor ingresado: "<<menor<<endl;

    mostrarDAtosProgramador();
    calcularDescuento();
    return 0;
}
