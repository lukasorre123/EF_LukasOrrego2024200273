//Lukas Danilo Orrego Fernandez 
//Matricula: 2024200273
//Asignatura: Lenguaje de Programacion
#include <iostream>
using namespace std;
int main (){
	int cantidad;
do{
	cout<<"Ingrese la cantidad de articulos: "<< endl;
	cin>>cantidad;
	if (cantidad >= 1 || cantidad <= 50){
		cout<<"Fue procesada correctamente"<<endl;	
	} 
	else if(cantidad <1 || cantidad >50){
	
		cout<<"Advertencia cantidad invalida"<<endl;}
	
	
}while(cantidad != 1 || cantidad <= 50);{
 cout<<"Cerrando el programa, valor fuera del limite"<<endl;
}
	return 0;
}
