#include<iostream>
using namespace std;
int main()
{
	//variables
	int vector [5];
	
	
	//ciclo for para tomar los valores del usuario
	for(int i = 0; i<5; i++)
	{
		cin>>vector[i];
	}
	
	//ciclo for para mostrar los valores ingresados por pantalla
	for(int j = 0; j<5 ; j++)
	{
		cout<<vector[j];
	}
	
	
return 0;	
}
