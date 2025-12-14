//============================================================================
// Author      : Rafael Ferreira Torres Modesto
//============================================================================

#include <iostream>
using namespace std;
#define limINF 1
#define limSUP 10
#include "FilasPOO.h"

int main() {

	Fila fila;
	fila.inicializarFila();

	int nodo;


	for(int i = 0; i < limSUP; i++){
		cout << "Insira um valor para colocar na fila: " << endl;
		cin >> nodo;
		bool inserir = fila.inserirFila(nodo);
		if(inserir == false){
				cerr << "nao foi possivel inserir" << endl;
		}
	}

	int x;

	bool verificar = fila.consultarFila(&x);

	if(verificar == true){
		cout << "Fila consultada: " << x << endl;
	}

	bool remover = fila.removerFila();

	if(remover == true){
		cout << "Primeiro elemento removido!" << endl;
	}

	return 0;
}
