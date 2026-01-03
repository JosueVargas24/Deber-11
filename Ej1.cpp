#include <iostream>
#include <string>
using namespace std;
struct Vehiculo{
	string marca;
	string modelo;
	int anio;
};

void ingresarVehiculo(int N, Vehiculo vehiculos[]){
	for (int i=0; i<N; i++){
		cout<<"Vehiculo "<<i+1<<endl;
		cout<<"Ingrese la marca: ";
		getline(cin, vehiculos[i].marca);
		cout<<"Ingrese el modelo: ";
		getline(cin, vehiculos[i].modelo);
		cout<<"Ingrese el anio: ";
		cin>>vehiculos[i].anio;
		cin.ignore();
	}
}
int vehiculoReciente(int N, Vehiculo vehiculos[]){
	int reciente=0;
	for (int i=0; i<N; i++){
		if (vehiculos[i].anio>vehiculos[reciente].anio){
			reciente=i;
		}
	}
	return reciente;
}

int main(){
	int N=5;
	Vehiculo vehiculos[N];
	ingresarVehiculo(N, vehiculos);
	int nuevo=vehiculoReciente(N, vehiculos);
	cout<<endl<<"---Vehiculo Mas Reciente---"<<endl;
	cout<<"Marca: "<<vehiculos[nuevo].marca<<endl;
	cout<<"Modelo: "<<vehiculos[nuevo].modelo<<endl;
	cout<<"Anio: "<<vehiculos[nuevo].anio<<endl;
}
















