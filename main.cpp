#include <iostream>
using namespace std;

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	// el usuario ingresa un numero mayor que 1 !
	//opcion para salir del programa!
	//Utilizar ciclo de repeticion
	//El numero se divide en dos 
	// Si es numero impar se le suma 1 
	int num;
	int respuesta =1;
	
	while(respuesta){
	cout <<"Ingrese un numero mayor que 1:";
	cin >> num;
		while(num < 1){
	 	cout <<"El numero debe ser mayor a 1:  ";
	 	cin>> num;
		}
		while(num > 1){
			if(num % 2 == 0){
				num = num/2;
				
			}else if(num % 2 == 1){
				num = (num *3)+1;
				//num = (num/2)+1; 
			}
			cout<<num<<endl;
		}
			cout<<"Desea continuar? 1/si 0/no"<<endl;
			cin>> respuesta;
	}
}
	

			
         