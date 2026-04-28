#include<iostream>
using namespace std;
int main()
{
	//variables
	int vector[6] = {1,2,3,4,5,1};
	
	//ciclo for para reemplazar valores por 6
	for(int i = 0; i<6; i++)
	{
		vector[i] = 6;
	}
	
	//ciclo for para mostrar por pantalla el resultado final
	for(int j = 0; j<6; j++)
	{
		cout<<vector[j];
	}
}
