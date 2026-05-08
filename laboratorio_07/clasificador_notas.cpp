#include <iostream>
using namespace std;
void mostrarNotas(double arreglo[],int cantidad);
void clasificarNotas(double arreglo[], int cantidad, int &sobresalientes, int &aprobados, int &reprobados);
void calcularMaxMin(double arreglo[], int cantidad, double &maximo, double &minimo);
double calcularPromedio(double notas[], int cantidad);
int main(){
	double notas[10]; // Guardamos hasta 10 notas
	int cantidadesValidas = 0;
	double nota;
	cout << "===Programa de gestion de Notas===" << endl;
	cout << "Ingresa las notas (0.0 a 100.0)." << endl;
	cout << "Escribe -1 para terminar." << endl << endl; 
// Bucle para pedir notas
	do{
	cout << "Ingresa una nota: ";
	cin >> nota; 
	if(nota == -1) {
	break; // Si pones -1, salimos.
	}
	else if(nota < 0.0 || nota > 100.0) {
		cout << "Error: Nota invalida, debe ser entre 0 y 100." << endl;
		}
		else {
			notas[cantidadesValidas] = nota;
			cantidadesValidas++;
			cout << "Nota guardada." << endl;
		}
	} while(true && cantidadesValidas < 10); 
   // -------------------------------- Resultados.--------------------------------
	cout << "Cantidad de Notas: " << cantidadesValidas << endl << endl;
	// 1. Mostrar todas
	mostrarNotas(notas, cantidadesValidas);
	// 2. Clasificar
	int sobresalientes = 0; int aprobados = 0; int reprobados = 0;
	clasificarNotas(notas, cantidadesValidas, sobresalientes, aprobados, reprobados);
	cout << endl << "Clasificacion: " << endl;
	cout << "sobresalientes: " << sobresalientes << endl;
	cout << "aprobadas: " << aprobados << endl;
	cout << "reprobadas: " << reprobados << endl;
	// 3. Promedio
	double promedio = calcularPromedio(notas, cantidadesValidas);
	cout << endl << "promedio: " << promedio << endl;
	// 4. Max y Min
	double max, min;
	calcularMaxMin(notas, cantidadesValidas, max, min);
	cout << endl << "NOTAS EXTREMAS:" << endl;
	cout << "nota mas alta: " << max << endl;
	cout << "nota mas baja: " << min << endl;
	return 0;
}
//Funcion 1: Mostrar Notas
//Esta funcion muestra las notas validas 
//----------------------------------------------------------------------------------------
void mostrarNotas(double arreglo[], int cantidad){
	cout << "Lista de notas: " << endl;
	// Bucle para recorrer cada nota
	for(int i=0; i < cantidad; i++){
		cout << "Nota " << (i+1) << ":" << arreglo[i] << endl;
	}
}
//----------------------------------------------------------------------------------------
//Funcion 2: Clasificar notas
void clasificarNotas(double arreglo[], int cantidad, int &sobresalientes, int &aprobados, int &reprobados) {
	sobresalientes = 0; // Recorremos cada nota para clasificarla
	for (int i =0; i < cantidad; i++) {
		if (arreglo[i] >= 90) { // si la nota es 90 o más
			sobresalientes++;   // es sobresalientes
		}
		else if (arreglo[i] >= 60) { // si la nota es 60 o más (y menor a 90)
			aprobados++;	// es aprobada
		}
		else {		// si es menor a 60
			reprobados++;	// es reprobada
		}
	}
}
//----------------------------------------------------------------------------------------
//Funcion 3: Calcular promedio
double calcularPromedio(double arreglo[], int cantidad) {
	double suma = 0; // Variable para sumar todas las notas
	//Bucle para sumar todas las notas
	for(int i = 0; i < cantidad; i++){
		suma = suma + arreglo[i]; //sumamos la nota actual a suma
	}
	return suma / cantidad; //Dividimos la suma total por la cantidad de notas 
}
//-----------------------------------------------------------------------------------------
//Funcion 4: Nota maxima y minima
void calcularMaxMin(double arreglo[], int cantidad, double &maximo, double &minimo) {
	maximo = arreglo[0];
	minimo = arreglo[0];
	for(int i = 1; i < cantidad; i++) {
		if(arreglo[i] > maximo) {
			maximo = arreglo[i];
		}
		if(arreglo[i] < minimo) {
			minimo = arreglo[i];
		}
	}
}














		
		


	



	
	
