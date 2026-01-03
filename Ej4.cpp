#include <iostream>
#include <vector>
#include <string>
using namespace std;
struct PocionMagica{
    string nombre;
    vector<string>ingredientes;
    int tiempoPreparacion;
    string efectoMagico;
};

void ingresarPocion(PocionMagica &pocion){
	string ingredientes;
	cout<<"Ingrese el nombre de la pocion: ";
	getline(cin, pocion.nombre);
	cout<<"Ingrese los 3 ingredientes: "<<endl;
	for (int i=0; i<3; i++){
		getline(cin, ingredientes);
		pocion.ingredientes.push_back(ingredientes);
	}
	cout<<"Ingrese el tiempo de preparacion: ";
	cin>>pocion.tiempoPreparacion;
	cin.ignore();
	cout<<"Ingrese el efecto magico: ";
	getline(cin, pocion.efectoMagico);
	
}

void buscarIngrediente(string &ingrediente, PocionMagica pociones[]){
	bool encontrado=false;
	for (int i=0; i<3; i++){
		for (const string &ing : pociones[i].ingredientes){
			if (ing==ingrediente){
				encontrado=true;
				cout<<"- "<<pociones[i].nombre<<endl;
			}
		}
	}
	if (!encontrado){
		cout<<"No hay pociones con este ingrediente"<<endl;
	}
}

int main(){
	PocionMagica pociones[3];
	for (int i=0; i<3; i++){
		cout<<endl;
		cout<<"---Pocion "<<i+1<<"---"<<endl;
		ingresarPocion(pociones[i]);
	}
	cout<<endl; 
	string ingrediente;
	cout<<"Ingrese el ingrediente para buscar: ";
	getline(cin, ingrediente);
	buscarIngrediente(ingrediente, pociones);
}
