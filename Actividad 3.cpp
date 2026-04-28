#include<iostream>
using namespace std;
int main()
{
	//variables
	int valores[7] = {4, 6, 9, 3, 8, 2, 9};

	//reducir el valor de la posición 5 dos unidades
	valores[5] = valores[5] - 2;
		
	//bloque para reemplazar los valores (me ayudó fonseca)
	int auxiliar = valores[3];
	valores[3] = valores[6];
	valores[6] = auxiliar;
	
	for(int l = 0; l<7 ; l++)
	{
		cout<<valores[l];
	}
return 0;
}
