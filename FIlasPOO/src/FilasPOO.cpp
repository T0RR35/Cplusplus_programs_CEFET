/*
 * FilasPOO.cpp
 *
 *  Created on: 6 de ago de 2024
 *      Author: Rafael Ferreira Torres Modesto
 */
#include "FilasPOO.h"

void Fila::inicializarFila(){

	IF = limINF - 1;
	FF = IF;

}

bool Fila::inserirFila(int nodo){
	bool sucesso;

	if((FF != IF - 1) and ((IF != limINF) or (FF != limSUP))){
		if(IF == limINF - 1){
			IF = FF = limINF;
		}
		else if(FF == limSUP){
			FF = limINF;
		}
		else{
			FF++;
		}
		fila[FF] = nodo;
		sucesso = true;
		return sucesso;
	}

	else{
		sucesso = false;
		return sucesso;
	}
}

bool Fila::consultarFila(int *x){
	bool sucesso;

	if(IF != limINF - 1){
		*x = fila[IF];
		sucesso = true;
	}
	else{
		sucesso = false;
	}

	return sucesso;
}

bool Fila::removerFila(){
	bool sucesso;

	if(IF != limINF - 1){
		if(IF == FF){
			IF = limINF - 1; //Fila fica vazia
			FF = limINF - 1; //Fila fica vazia
		}
		else if(IF == limSUP){
			IF = limINF;
		}
		else{
			IF++;
		}
		sucesso = true;
	}
	else{
		sucesso = false;
	}
	return sucesso;
}
