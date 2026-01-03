#include<iostream>
#include<vector>
using namespace std;

struct Jugador{
	int id;
	string nombre;
	string posicion;
	int edad;
};

struct Equipo{
	int id;
	string nombre;
	string entrenador;
	vector<Jugador>jugadores;
};

void registrarEquipo(vector<Equipo>&equipos){
	Equipo e;
	cout<<"REGISTRAR EQUIPO"<<endl;
	cout<<"ID: ";
	cin>>e.id;
	cin.ignore();
	cout<<"Nombre del equipo: ";
	getline(cin, e.nombre);
	cout<<"Entrenador del equipo: ";
	getline(cin, e.entrenador);
	equipos.push_back(e);
	cout<<"Equipo agregado"<<endl;
}

void agregarJugador(vector<Equipo>&equipos){
	int id;
	cout<<"AGREGAR JUGADOR A UN EQUIPO";
	cout<<"Ingrese el ID del equipo: ";
	cin>>id;
	cin.ignore();
	for (int i=0; i<equipos.size(); i++){
		if (equipos[i].id==id){
			Jugador j;
			cout<<"Equipo: "<<equipos[i].nombre<<endl;
			cout<<"DATOS DE JUGADOR"<<endl;
			cout<<"ID: ";
			cin>>j.id;
			cin.ignore();
			cout<<"Nombre: ";
			getline(cin, j.nombre);
			cout<<"Posicion: ";
			getline(cin, j.posicion);
			cout<<"Edad: ";
			cin>>j.edad;
			cin.ignore();
			equipos[i].jugadores.push_back(j);
			cout<<"Jugador agregado"<<endl;
			return;
		}
	}
	cout<<"Equipo no encontrado"<<endl;
}

void listarEquipos(vector<Equipo>&equipos){
	if(equipos.size()==0){
		cout<<"No hay equipos registrados aun"<<endl;
		return;
	}
	cout<<"LISTA DE LOS EQUIPOS"<<endl;
	for(int i=0; i<equipos.size(); i++){
		cout<<"---EQUIPO "<<i+1<<"---"<<endl;
		cout<<"ID: "<<equipos[i].id<<" | Nombre: "<<equipos[i].nombre<<" | Entrenador: "<<equipos[i].entrenador<<endl;
		if(equipos[i].jugadores.size()==0){
			cout<<"-Sin jugadores-"<<endl;
		} else{
			cout<<"Jugadores registrados: "<<equipos[i].jugadores.size()<<endl;
			for(int j = 0; j<equipos[i].jugadores.size(); j++){
				cout<<" - Nombre: "<<equipos[i].jugadores[j].nombre
				<<" | Posicion: "<<equipos[i].jugadores[j].posicion
				<< " | Edad: "<<equipos[i].jugadores[j].edad<<endl;
			}
		}
	}
}

void buscarEquipo(vector<Equipo>&equipos){
	int id;
	cout<<"BUSCAR EQUIPO"<<endl;
	cout<<"Ingrese el ID del equipo: ";
	cin>>id;
	cin.ignore();
	for (int i=0; i<equipos.size(); i++){
		if(equipos[i].id==id){
			cout<<"ID: "<<equipos[i].id<<endl;
			cout<<"Nombre: "<<equipos[i].nombre<<endl;
			cout<<"Entrenador: "<<equipos[i].entrenador<<endl;
			if(equipos[i].jugadores.size()==0){
				cout<<"-Sin jugadores-"<<endl;
			} else{
				cout<<"Jugadores registrados: "<<equipos[i].jugadores.size()<<endl;
				for(int j=0; j<equipos[i].jugadores.size(); j++){
					cout<<" - ID: "<<equipos[i].jugadores[j].id
					<<" | Nombre: "<<equipos[i].jugadores[j].nombre
					<<" | Posicion: "<<equipos[i].jugadores[j].posicion
					<<" | Edad:"<<equipos[i].jugadores[j].edad<<endl;
				}
			}
			return;
		}
	}
	cout<<"Equipo no encontrado"<<endl;
}

void eliminarJugador(vector<Equipo>&equipos){
	int ide, idj;
	bool encontrado=false;
	cout<<"ELIMINAR JUGADOR";
	cout<<"Ingrese el ID del equipo: ";
	cin>>ide;
	for (int i=0; i<equipos.size(); i++){
		if (equipos[i].id==ide){
			cout<<"Equipo: "<<equipos[i].nombre<<endl;
			cout<<"Ingrese el ID del jugador a eliminar: ";
			cin>>idj;
			for(int j=0; j<equipos[i].jugadores.size(); j++){
				if(equipos[i].jugadores[j].id==idj){
					cout<<"Jugador encontrado"<<endl;
					cout<<"Nombre: "<<equipos[i].jugadores[j].nombre<<endl;
					equipos[i].jugadores.erase(equipos[i].jugadores.begin()+j);
					cout<<"Jugador eliminado"<<endl;
					encontrado=true;
					break;
				}
			}
		}
	}
	cin.ignore();
	if(!encontrado){
		cout<<"Jugador no encontrado"<<endl;
	}
}

vector<Equipo>filtro(vector<Equipo>&equipos, string &entrenador){
	vector<Equipo>filtrar;
	for(int i=0; i<equipos.size(); i++){
		if(equipos[i].entrenador==entrenador){
			filtrar.push_back(equipos[i]);
		}
	}
	return filtrar;
}

void filtrarPorEntrenador(vector<Equipo>&equipos){
	string entrenador;
	cout<<"FILTRAR POR ENTRENADOR"<<endl;
	cout<<"Ingrese el nombre del entrenador: ";
	getline(cin, entrenador);
	vector<Equipo>filtrar=filtro(equipos, entrenador);
	if(filtrar.size()==0){
		cout<<"No hay equipos con ese entrenador"<<endl;
		return;
	}
	cout<<"Equipos dirigidos: "<<endl;
	for(int i=0; i<filtrar.size(); i++){
		cout<<" - "<<filtrar[i].nombre<<" | ID: "<<filtrar[i].id<<endl;
	}
}

void eliminarEquipo(vector<Equipo>&equipos){
	int id;
	cout<<"ELIMINAR EQUIPO"<<endl;
	cout<<"Ingrese el ID del equipo: ";
	cin>>id;
	for (int i=0; i<equipos.size(); i++){
		if(equipos[i].id==id){
			cout<<"Equipo: "<<equipos[i].nombre
			<<" | Entrenador: "<<equipos[i].entrenador
			<<" | Jugadores: "<<equipos[i].jugadores.size()<<endl;
			equipos.erase(equipos.begin()+i);
			cout<<"Equipo eliminado"<<endl;
			return;
		}
	}
	cin.ignore();
	cout<<"No se encontro el equipo"<<endl;
}

int main(){
	vector<Equipo>equipos;
	int opc=0;
	while (opc!=8){
		cout<<endl;
        cout<<"===SISTEMA DE GESTION DE EQUIPOS==="<<endl;
        cout<<"1. Registrar equipo"<<endl;
        cout<<"2. Agregar jugador"<<endl;
        cout<<"3. Listar equipos"<<endl;
        cout<<"4. Buscar equipo"<<endl;
        cout<<"5. Eliminar jugador"<<endl;
        cout<<"6. Filtrar equipos por entrenador"<<endl;
        cout<<"7. Eliminar equipo completo"<<endl;
        cout<<"8. Salir"<<endl;
        cout<<"Seleccione una opcion: ";
        cin>>opc;
        while (opc<1||opc>8){
			cout<<"Error, intente nuevamente"<<endl;
			cout<<"Seleccione una opcion: ";
			cin>>opc;
		}
		cin.ignore();
		switch (opc){
			case 1:
				registrarEquipo(equipos);
				break;
			case 2:
				agregarJugador(equipos);
				break;
			case 3:
				listarEquipos(equipos);
				break;
			case 4:
				buscarEquipo(equipos);
				break;
			case 5:
				eliminarJugador(equipos);
				break;
			case 6:
				filtrarPorEntrenador(equipos);
				break;
			case 7:
				eliminarEquipo(equipos);
				break;
			case 8:
				cout<<"Gracias por usar el programa"<<endl;
				break;
		}
	}
}
