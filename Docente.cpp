#include <iostream>
#include "main.cpp"

using namespace std;

class Docente : Persona{

	private :
	 string codigo;
	 string nit;
	 float salario;
	 string profesion;
	 
	 
	 public :
	 //constructor
	 Docente(){
	 }
	Docente(string nom,string ape,string dir,int tel,string fn,string cod,bool gen,string n,float sal,string prof) : Persona(nom,ape,dir,tel,fn,gen){
		codigo =cod;
		nit = n;
		salario = sal;
		profesion = prof;
		
	}
	void leer(){
    cout<<"Nit:"<<nit<<endl;
    cout<<"salario:"<<salario<<endl;
    cout<<"Profesion:"<<profesion<<endl;
	cout<<"Codigo:"<<codigo<<endl;
	cout<<"Nombre:"<<nombre<<endl;
	cout<<"Apellido:"<<apellido<<endl;
	cout<<"Direccioon:"<<direccioon<<endl;
	cout<<"Telefono:"<<telefono<<endl;
	cout<<"Fecha Nacimiento:"<<fecha_de_nacimiento<<endl;



}


};
