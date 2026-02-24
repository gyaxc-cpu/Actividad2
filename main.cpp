#include <iostream>
using namespace std;
class Persona{
	//Atributos
	protected :
		string nombre,apellido,direccioon,fecha_de_nacimiento;
		int telefono;
		bool genero;
		
	//constructor
	Persona(){
	}
	Persona(string nom,string ape,string dir,int tel, string fn,bool gen){
    nombre = nom;
    apellido = ape;
    direccioon = dir;
    telefono = tel;
    fecha_de_nacimiento = fn;
    genero = gen;

}
};
