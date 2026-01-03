#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
const int N=6;

void inicializarTablero(char tablero[N][N]){
	for (int i=0; i<N; i++){
		for (int j=0; j<N; j++){
			tablero[i][j]='~';
		}
	}
}

void colocarBarco(char tablero[N][N]){
	int filaBarco=rand()%N;
	int colInicio=rand()%(N-2);
	for (int j=colInicio; j<colInicio+3; j++){
		tablero[filaBarco][j] = 'B';
	}
}

void mostrarTablero(char tablero[N][N]){
	cout<<"---Tablero---"<<endl;
	for (int i=0; i<N; i++){
		for (int j=0; j<N; j++){
			cout<<tablero[i][j];
		}
		cout<<endl;
	}
}

bool golpearBarco(char tablero[N][N]){
	int fila, columna;
	bool golpear=false;
	cout<<"---Coordenadas de lanzamiento---"<<endl;
	cout<<"Ingrese la fila del 1 al 6: ";
	cin>>fila;
	while (fila<1||fila>6){
		cout<<"Error, intente nuevamente"<<endl;
		cout<<"Ingrese la fila del 1 al 6: ";
		cin>>fila;
	}
	cout<<"Ingrese la columna del 1 al 6: ";
	cin>>columna;
	while (columna<1||columna>6){
		cout<<"Error, intente nuevamente"<<endl;
		cout<<"Ingrese la columna del 1 al 6: ";
		cin>>columna;
	}
	if (tablero[fila-1][columna-1]=='B'){
		golpear=true;
	}
	return golpear;
}

int main(){
	srand(time(0));
	char tablero[N][N];
	inicializarTablero(tablero);
	colocarBarco(tablero);
	mostrarTablero(tablero);
	bool golpeado=golpearBarco(tablero);
	if (golpeado){
		cout<<"Haz alcanzado al barcoarco"<<endl;
	}
	else {
		cout<<"No golpeaste al barco"<<endl;
	}
}
