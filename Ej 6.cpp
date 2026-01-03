#include <iostream>
#include <string>
using namespace std;

void separarComponentes(string &operacion){
	cout<<"Numeros: ";
	for (int i=0; i<operacion.length(); i++){
		if (operacion[i]>='0'&&operacion[i]<='9'){
			cout<<operacion[i]<<" , ";
		}
	}
	cout<<endl;
	cout<<"Operadores: ";
	for (int i=0; i<operacion.length(); i++){
		if (operacion[i]=='+'||operacion[i]=='-'||operacion[i]=='/'||operacion[i]=='*'){
			cout<<operacion[i]<<" , ";
		}
	}
	cout<<endl;
	cout<<"Otros: ";
	bool otros=false;
	for (int i=0; i<operacion.length(); i++){
		if (operacion[i]>='0'||operacion[i]<='9'||operacion[i]=='+'||operacion[i]=='-'||operacion[i]=='/'||operacion[i]=='*'){
			otros=true;
		}
		if (!otros){
			cout<<operacion[i]<<" , ";
		}
	}
}

int main(){
	string operacion;
	cout<<"Ingrese la operacion: "<<endl;
	cin>>operacion;
	separarComponentes(operacion);
}
