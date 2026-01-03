#include <iostream>
using namespace std;
const int fila=4;
const int columna=6;

void llenarTableta(int tableta[fila][columna]){
	int nivel;
	for (int i=0; i<fila; i++){
		cout<<"----------Fila "<<i+1<<"----------"<<endl;
		for (int j=0; j<columna; j++){
			cout<<"Columna "<<j+1<<endl;
			cout<<"Nivel de dulzura del 1 al 9: ";
			cin>>nivel;
			while (nivel<1||nivel>9){
				cout<<"Error, intente nuevamente"<<endl;
				cout<<"Nivel de dulzura del 1 al 9: ";
				cin>>nivel;
			}
			tableta[i][j]=nivel;
		}
	}
	
}

double calcularPromedio(int tableta[fila][columna]){
	int suma=0;
	for (int i=0; i<fila; i++){
		for (int j=0; j<columna; j++){
			suma+=tableta[i][j];
		}
	}
	return suma/(fila*columna);
}

int main(){
	int tableta[fila][columna];
	llenarTableta(tableta);
	double prom=calcularPromedio(tableta);
	cout<<"============================="<<endl;
	cout<<"Nivel de dulzura promedio: "<<prom<<endl;
}
