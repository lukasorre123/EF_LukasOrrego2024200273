//Lukas Danilo Orrego Fernandez 
//Matricula: 2024200273
//Asignatura: Lenguaje de Programacion
#include <iostream>
using namespace std;
int main(){
	int multi = 0;
	int num_p = 0;
for (int i=5; i <=50; i++){
if(i% 5 == 0){
		cout<<"es multiplo de 5"<< endl;					
		multi = multi + i;
		num_p = num_p +1 ;
	}
		 cout<< "Suma de todos los multiplos: "<<multi<< endl;
		 cout<< "Numeros procesados :" <<num_p<<endl;
	}
	return 0;
}
