#include <iostream>
using namespace std;

	//ENCABEZADO
	//Nombre: Kevin Ortega
	//Curso: Programación 3
	//Tarea 7 - Estrcuturas Dinámicas

	struct Nodo{
		int Dato;
		Nodo *siguiente;
	};

int main(){
	//Nodo
	Nodo* head = 0;
	Nodo* actual = 0;
	Nodo* mostrar = 0;
	Nodo* limpiar = 0;
	
	
	//Variables
	int dato, i = 0, op = 1;
	
	//Aplicacion
	while(op =! 7){
		cout<<"Menú de Opciones"<<endl;
		cout<<"1. Ingresar un Numero"<<endl;
		cout<<"2. Mostrar Pila"<<endl;
		cout<<"3. Mostrar Cola"<<endl;
		cout<<"4. Mostrar Lista"<<endl;
		cout<<"5. Eliminar de Pila"<<endl;
		cout<<"6. Eliminar de Cola"<<endl;
		cout<<"7. Salir/Cerrar"<<endl;
		
		cout<<"Ingresa tu Opción: ";
		cin>>op;
		
		switch(op){
			case 1:
				cout<<"Bienvenido al Sistema para Ingresar un Numero"<<endl;
				
				break;
			case 2:
				cout<<"Bienvenido al Sistema para Mostrar la Pila"<<endl;
				
				break;
			case 3:
				cout<<"Bienvenido al Sistema para Mostrar la Cola"<<endl;
				
				break;
			case 4:
				cout<<"Bienvenido al Sistema para Mostrar la Lista"<<endl;
				
				break;
			case 5:
				cout<<"Bienvenido al Sistema para Eliminar de Pila"<<endl;
				
				break;
			case 6:
				cout<<"Bienvenido al Sistema para Eliminar de Cola"<<endl;
				
				break;
			case 7:
				cout<<"Saliendo del Sistema..."<<endl;
				cout<<"Cerrando/Saliendo del Sistema"<<endl;
				
				break;
			default:
				cout<<"Opcion no Valida..."<<endl;
				cout<<"Intente nuevamente"<<endl;		
		}//FIN DE SWITCH
	}//FIN DE WHILE
	
	return 0;
}//FIN DE MAIN
