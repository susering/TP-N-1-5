#include<iostream>
using namespace std;
int main()
{
	//variables
	int datos[8] = {8, 9, 3, 6, 7, 1, 4, 2};
	int valor_usuario;
	int posicion = -1;
	
	cout<<"Ingrese un numero para buscar: ";
	cin>>valor_usuario;
	
	//ciclo repetitivo para recorrer el arreglo
	for(int i=0; i<8; i++)
	{
		//condicional para comparar los valores del arreglo con lo que ingreso el usuario
		if( datos[i] == valor_usuario )
		{
			posicion = i; //reemplazamos el valor de la variable auxiliar para guardar el indice donde se encontró el número
			break;	//se usa para cortar el recorrido del arreglo
		}
	}
	
	//condicional para mostrarle al usuario si el numero existe
	if (posicion != -1)
	{
		cout<<"Existe en la posicion: "<< posicion;
	}
	else
	{
		cout<<"No existe en el arreglo";
	}
	
return 0;
}
