#include<iostream>
using namespace std;
int main()
{
	//variables
	int valor = 1;
	int vector[50];
	float suma_total;
	float numeros_ingresados = 0;
	int posicion = 0;
		
	cout<<"Ingrese sus numeros: "<<endl;
	
	/*ciclo while para guardar los valores ingresados en espacios del vector, darle valor a la sumatoria e indicar los numeros ingresados*/
	while(valor != 0)
	{
		cin>>valor;
		vector[posicion] = valor;
		suma_total = suma_total + valor;
		posicion++;
		numeros_ingresados++;
		
	}
	cout<<endl;
	cout<<"Numeros ingresados: "<<numeros_ingresados - 1<<endl;
	cout<<"Promedio: "<<suma_total / (numeros_ingresados - 1);
	
return 0;
}
