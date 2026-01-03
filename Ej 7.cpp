#include <iostream>
#include <string>
using namespace std;
const int N=6;

void Chat(string chat[], string horas[], string usuarios[], string mensajes[]){
	for (int i=0; i<N; i++){
		size_t pos1=chat[i].find("//");
		size_t pos2=chat[i].find("//", pos1+2);
		horas[i]=chat[i].substr(0,pos1);
		usuarios[i]=chat[i].substr(pos1+2, pos2-pos1-2);
		mensajes[i]=chat[i].substr(pos2+2);
	}
}

int mensajesRoberto(string usuarios[]){
	int Roberto=0;
	for (int i=0; i<N; i++){
		if (usuarios[i]=="Roberto"){
			Roberto++;
		}
	}
	return Roberto;
}

int mensajesBelen(string usuarios[]){
	int Belen=0;
	for (int i=0; i<N; i++){
		if (usuarios[i]=="Belen"){
			Belen++;
		}
	}
	return Belen;
}

int main(){
    string chat[N] = {
        "08:15//Roberto//Hola perdida, ¿como estas?",
        "08:17//Belen//Bien, gracias. ¿Y tu?",
        "08:20//Roberto//Aqui pensandote. ¿Quieres salir al cine hoy?",
        "08:21//Belen//Tu novia, ¿si te da permiso?",
        "08:22//Roberto//Cual novia?. Es una amiga nomas",
        "08:23//Roberto//mejor tu pide permiso a tu novio?"
    };
    string horas[N];
    string usuarios[N];
    string mensajes[N];
    Chat(chat, horas, usuarios, mensajes);
    cout<<"---Reporte de mensajes---"<<endl;
    for (int i=0; i<N; i++){
		cout<<"Hora: "<<horas[i]<<" | Usuario: "<<usuarios[i]<<" | Mensaje: "<<mensajes[i]<<endl;
	}
	int roberto=mensajesRoberto(usuarios);
	int belen=mensajesBelen(usuarios);
	cout<<"Roberto mando "<<roberto<<" mensajes"<<endl;
	cout<<"Belen mando "<<belen<<" mensajes"<<endl;
}
