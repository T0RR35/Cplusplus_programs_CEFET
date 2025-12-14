/*
 * FilasPOO.h
 *
 *  Created on: 6 de ago de 2024
 *      Author: Rafael Ferreira Torres Modesto
 */

#ifndef FILASPOO_H_
#define FILASPOO_H_
#define limINF 1
#define limSUP 10

class Fila{
private:
	int IF; //Inicio Fila
	int FF; //Final Fila
	int fila[limSUP];

public:
	void inicializarFila();
	bool inserirFila(int nodo);
	bool consultarFila(int *x);
	bool removerFila();
};

#endif /* FILASPOO_H_ */
