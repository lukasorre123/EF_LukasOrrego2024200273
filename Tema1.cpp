//Lukas Danilo Orrego Fernandez 
//Matricula: 2024200273
//Asignatura: Lenguaje de Programacion
#include <iostream>
using namespace std;
int main (){
	float temp;
	cout <<"Ingrese la temperatura"<< endl;
	cin>>temp;
	if (temp >= 30){
		cout <<"Clima Caluroso"<< endl;
	}else if(temp < 15){
		cout <<"Clima Frio"<< endl;
	}else{
		cout<< "Clima Templado"<< endl;
	}
	return 0;
}

