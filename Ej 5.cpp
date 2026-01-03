#include <iostream>
#include <string>
using namespace std;

int contarPalabras(string &texto){
	int contador=0;
	for (int i=0; i<texto.length(); i++){
		if (texto[i]==' '){
			contador++;
		}
	}
	return contador+1;
}

int main(){
	string texto;
	cout<<"Ingrese un texto: "<<endl;
	getline(cin, texto);
	int palabras=contarPalabras(texto);
	cout<<"Su texto tiene "<<palabras<<" palabras"<<endl;
}
