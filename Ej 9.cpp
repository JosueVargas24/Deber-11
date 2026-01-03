#include<iostream>
#include<vector>
using namespace std;

struct Pelicula{
	int id;
	string titulo;
	string director;
	bool enCartelera;
};

void registrarPelicula(vector<Pelicula>&peliculas){
	int tipo;
	Pelicula p;
	cout<<"Ingrese el ID: ";
	cin>>p.id;
	cin.ignore();
	cout<<"Ingrese el titulo: ";
	getline(cin, p.titulo);
	cout<<"Ingrese el director: ";
	getline(cin, p.director);
	cout<<"Ingrese el estado (1 cartelera o 2 fuera de cartelera): ";
	cin>>tipo;
	p.enCartelera=(tipo==1);
	peliculas.push_back(p);
	cout<<"Pelicula agregada"<<endl;
}

void listarPeliculas(vector<Pelicula>&peliculas){
	cout<<endl;
	if(peliculas.size()==0){
		cout<<"No hay estudiantes agregados"<<endl;
		return;
		}
	cout<<"LISTA DE ESTUDIANTES"<<endl;
	for(int i=0; i<peliculas.size(); i++){
		cout<<"ID: "<<peliculas[i].id<<" | Titulo: "<<peliculas[i].titulo<<" | Director: "
		<<peliculas[i].director<<" | Estado: ";
		if (peliculas[i].enCartelera==true){
			cout<<"cartelera"<<endl;
		} else{
			cout<<"fuera de cartelera"<<endl;
		}
	}
}

void buscarPelicula(vector<Pelicula>&peliculas){
	int id;
	cout<<"Ingrese el ID: ";
	cin>>id;
	cin.ignore();
	for (int i=0; i<peliculas.size(); i++){
		if (peliculas[i].id==id){
			cout<<"PELICULA ENCONTRADA"<<endl;
			cout<<"Titulo: "<<peliculas[i].titulo<<" | Director: "
			<<peliculas[i].director<<" | Estado: ";
		if (peliculas[i].enCartelera==true){
			cout<<"cartelera"<<endl;
		} else{
			cout<<"fuera de cartelera"<<endl;
		}
			return;	
		}
	}
	cout<<"Pelicula no encontrada"<<endl;
}

void cambiarEstado(vector<Pelicula>&peliculas){
	int id;
	cout<<"Ingrese el ID: ";
	cin>>id;
	cin.ignore();
	for (int i=0; i<peliculas.size(); i++){
		if (peliculas[i].id==id){
			cout<<"PELICULA ENCONTRADA"<<endl;
			cout<<"Titulo: "<<peliculas[i].titulo<<endl;
			cout<<"Estado cambiado exitosamente";
			peliculas[i].enCartelera=!peliculas[i].enCartelera;
			return;	
		}
	}
	cout<<"Pelicula no encontrada"<<endl;
}

void eliminarPelicula(vector<Pelicula>&peliculas){
	int id;
	cout<<"Ingrese el ID: ";
	cin>>id;
	cin.ignore();
	for (int i=0; i<peliculas.size(); i++){
		cout<<"ELIMINANDO PELICULA"<<endl;
		if (peliculas[i].id==id){
		cout<<"Pelicula: "<<peliculas[i].titulo<<endl;
		peliculas.erase(peliculas.begin()+i);
		cout<<"Pelicula eliminada"<<endl;
		return;	
		}
	}
	cout<<"Pelicula no encontrada"<<endl;
}

vector<Pelicula>filtrarPeliculas(vector<Pelicula>&peliculas, bool estado){
	vector<Pelicula>filtro;
	for (int i=0; i<peliculas.size(); i++){
		if (peliculas[i].enCartelera==estado){
			filtro.push_back(peliculas[i]);
		}
	}
	return filtro;
}

void filtrarPeliculas(vector<Pelicula>&peliculas){
	int tipo;
	cout<<"FILTRADOR DE PELICULAS"<<endl;
	cout<<"1. En cartelera"<<endl;
	cout<<"2. Fuera de cartelera"<<endl;
	cout<<"Opcion: ";
	cin>>tipo;
	if (tipo==1){
		cout<<"EN CARTELERA"<<endl;
	} else if (tipo==2){
		cout<<"FUERA DE CARTELERA"<<endl;
	}
	bool estado=(tipo==1);
	vector<Pelicula>filtrar=filtrarPeliculas(peliculas, estado);
	if(filtrar.size()==0){
		cout<<endl;
		cout<<"No hay peliculas"<<endl;
		return;
	}
	for (int i=0; i<filtrar.size(); i++){
		cout<<"ID: "<<filtrar[i].id<<" | Titulo: "<<filtrar[i].titulo<<" | Director: "
		<<filtrar[i].director;
	}
}

int main(){
	vector<Pelicula>peliculas;
	int opc=0;
	while (opc!=7){
		cout<<endl;
        cout<<"===SISTEMA DE CATALOGO DE PELICULAS==="<<endl;
        cout<<"1. Registrar pelicula"<<endl;
        cout<<"2. Listar peliculas"<<endl;
        cout<<"3. Buscar pelicula"<<endl;
        cout<<"4. Cambiar estado"<<endl;
        cout<<"5. Eliminar pelicula"<<endl;
        cout<<"6. Filtrar por estado"<<endl;
        cout<<"7. Salir"<<endl;
        cout<<"Seleccione una opcion: ";
        cin>>opc;
        while (opc<1||opc>7){
			cout<<"Error, intente nuevamente"<<endl;
			cout<<"Seleccione una opcion: ";
			cin>>opc;
		}
		switch (opc){
			case 1:
				registrarPelicula(peliculas);
				break;
			case 2:
				listarPeliculas(peliculas);
				break;
			case 3:
				buscarPelicula(peliculas);
				break;
			case 4:
				cambiarEstado(peliculas);
				break;
			case 5:
				eliminarPelicula(peliculas);
				break;
			case 6:
				filtrarPeliculas(peliculas);
				break;
			case 7:
				cout<<"Gracias por usar el programa"<<endl;
				break;
		}
	}
}
