#include<iostream>
using namespace std;

double calcularDescuento(double precio, double porcentaje){
    return precio*(porcentaje/100.0);
}

double calcularTotalPagar(double precio, double descuentoFidelidad, double descuentoPromo){
    double descuento1, descuento2;
    double total;

    descuento1 = calcularDescuento(precio,descuentoFidelidad);
    descuento2 = calcularDescuento(precio,descuentoPromo);
    total = precio - descuentoFidelidad - descuentoPromo;
    return total;
}

int main(){
    double precio, descuentoFidelidad, descuentoPromo;
    double total;

    cout<<"---Bienvenido al Servicio de Internet---"<<endl;
    cout<<"Ingrese el precio mensual del plan: ";
    cin>>precio;
    cout<<"Ingrese el porcentaje del descuento fidelidad: "<<endl;
    cin>>descuentoFidelidad;
    cout<<"Ingrese el porcentaje del descuento promocional: "<<endl;
    cin>>descuentoPromo;

    total = calcularTotalPagar(precio,descuentoFidelidad,descuentoPromo);
    cout<<"El total a pagar el mensual es : $"<<total<<endl;

    return 0;
}