#include "main.cpp"
#include <iostream>
using namespace std;

class Estudiante : Persona{
	
	private :
	 string carnet;
	 
	 	 public :
	 //constructor
	 Estudiante(){
    }
	 
	Estudiante(string carn);
		
		
	
    
	void leer(){
	cout<<"Nombre:"<<nombre<<endl;
	cout<<"Apellido:"<<apellido<<endl;
	cout<<"Direccioon:"<<direccioon<<endl;
	cout<<"Telefono:"<<telefono<<endl;
	cout<<"Fecha Nacimiento:"<<fecha_de_nacimiento<<endl;
	cout<<"Carnet:"<<carnet<<endl;

}
	
	
};
