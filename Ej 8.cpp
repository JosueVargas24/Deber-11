#include<iostream>
#include<vector>
using namespace std;

struct Estudiante{
	int id;
	string nombre;
	string carrera;
	float promedio;
};

void registrarEstudiante(vector<Estudiante>& estudiantes){
	Estudiante e;
	cout<<"Ingrese el ID: ";
	cin>>e.id;
	cin.ignore();
	cout<<"Ingrese el nombre: ";
	getline(cin, e.nombre);
	cout<<"Ingrese la carrera: ";
	getline(cin, e.carrera);
	cout<<"Ingrese el promedio: ";
	cin>>e.promedio;
	cin.ignore();
	estudiantes.push_back(e);
	cout<<"Estudiante agregado"<<endl;	
}

void listarEstudiantes(vector<Estudiante>& estudiantes){
	cout<<endl;
	if(estudiantes.size()==0){
		cout<<"No hay estudiantes agregados"<<endl;
		return;
		}
	cout<<"LISTA DE ESTUDIANTES"<<endl;
	for(int i=0; i<estudiantes.size(); i++){
		cout<<"ID: "<<estudiantes[i].id<<" | Nombre: "<<estudiantes[i].nombre<<" | Carrera: "
		<<estudiantes[i].carrera<<" | Promedio: "<<estudiantes[i].promedio<<endl;
	}
}

void buscarEstudiante(vector<Estudiante>& estudiantes){
	int id;
	cout<<"Ingrese el ID: ";
	cin>>id;
	for (int i=0; i<estudiantes.size(); i++){
		if (estudiantes[i].id==id){
			cout<<"ESTUDIANTE ENCONTRADO"<<endl;
			cout<<"Nombre: "<<estudiantes[i].nombre<<" | Carrera: "
			<<estudiantes[i].carrera<<" | Promedio: "<<estudiantes[i].promedio<<endl;
			return;	
		}
	}
	cout<<"Estudiante no encontrado"<<endl;
}

void actualizarEstudiante(vector<Estudiante>& estudiantes){
	int id;
	cout<<"Ingrese el ID: ";
	cin>>id;
	cin.ignore();
	for (int i=0; i<estudiantes.size(); i++){
		if (estudiantes[i].id==id){
			cout<<"ACtuALIZANDO ESTUDIANTE"<<endl;
			cout<<"Ingrese el nuevo nombre: ";
			getline(cin, estudiantes[i].nombre);
			cout<<"Ingrese la carrera: ";
			getline(cin, estudiantes[i].carrera);
			cout<<"Ingrese el promedio: ";
			cin>>estudiantes[i].promedio;
			cin.ignore();
			return;	
		}
	}
	cout<<"Estudiante no encontrado"<<endl;
}

void eliminarEstudiante(vector<Estudiante>& estudiantes){
	int id;
	cout<<"Ingrese el ID: ";
	cin>>id;
	cin.ignore();
	for (int i=0; i<estudiantes.size(); i++){
		cout<<"ELIMINANDO ESTUDIANTE"<<endl;
		if (estudiantes[i].id==id){
		cout<<"Estudiante: "<<estudiantes[i].nombre<<endl;
		estudiantes.erase(estudiantes.begin()+i);
		cout<<"Estudiante eliminado"<<endl;
		return;	
		}
	}
	cout<<"Estudiante no encontrado"<<endl;
}

vector<Estudiante> obtenerAprobados(vector<Estudiante>& estudiantes){
	vector<Estudiante>aprobados;
	for (int i=0; i<estudiantes.size(); i++){
		if (estudiantes[i].promedio>=14){
			aprobados.push_back(estudiantes[i]);
		}
	}
	return aprobados;
}

void mostrarAprobados(vector<Estudiante>& estudiantes){
	vector<Estudiante>aprobados=obtenerAprobados(estudiantes);
	if(aprobados.size()==0){
		cout<<"No hay estudiantes aprobados aun"<<endl;
		return;
	}
	cout<<"LISTA DE ESTUDIANTES APROBADOS"<<endl;
	for (int i=0; i<aprobados.size(); i++){
		cout<<"ID: "<<aprobados[i].id<<" | Nombre: "<<aprobados[i].nombre
		<<" | carrera: "<<aprobados[i].carrera<<" | promedio: "<<aprobados[i].promedio<<endl;
	}
}


int main(){
	vector<Estudiante>estudiantes;
	int opc=0;
	while (opc!=7){
		cout<<endl;
        cout<<"===SISTEMA DE GESTION DE ESTUDIANTES==="<<endl;
        cout<<"1. Registrar estudiante"<<endl;
        cout<<"2. Listar estudiantes"<<endl;
        cout<<"3. Buscar estudiante"<<endl;
        cout<<"4. Actualizar estudiante"<<endl;
        cout<<"5. Eliminar estudiante"<<endl;
        cout<<"6. Mostrar estudiantes aprobados"<<endl;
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
				registrarEstudiante(estudiantes);
				break;
			case 2:
				listarEstudiantes(estudiantes);
				break;
			case 3:
				buscarEstudiante(estudiantes);
				break;
			case 4:
				actualizarEstudiante(estudiantes);
				break;
			case 5:
				eliminarEstudiante(estudiantes);
				break;
			case 6:
				mostrarAprobados(estudiantes);
				break;
			case 7:
				cout<<"Gracias por usar el programa"<<endl;
				break;
		}
	}
}
