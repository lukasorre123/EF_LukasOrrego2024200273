//Lukas Danilo Orrego Fernandez 
//Matricula: 2024200273
//Asignatura: Lenguaje de Programacion
#include <iostream>
using namespace std;
struct empleado{
	string id;
	float salariob;
	float bono;
};
int main(){
	int salario;
	empleado p1;
	p1.id = " Lucas ";
	p1.salariob = 2400000;
	p1.bono = 500000;
	salario=(p1.salariob+p1.bono);
	cout<<"El Empleado" <<p1.id<< "Cobra en total la suma de: GS."<< salario << endl;
	
	return 0;
}


