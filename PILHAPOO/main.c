#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include "pilhas.h"
#define MaxTam 8

void criaPilha(){
	int pilha[MaxTam];
	int base, topo, lim;
	base = 1;
	lim = MaxTam;
	topo = inicializarPilha(base);

	for (int i = 0; i < MaxTam; ++i){
		inserirPilha(pilha, lim, &topo, i);
	}
	int nodo;

	bool consulta = consultarPilha(pilha, &topo, base, &nodo);
		if (consulta == true) {
			printf ("%d Consultado", nodo);
			printf("\n");
	}

	while (removerPilha(pilha, &topo, base, &nodo)) {
		printf("%d Removido ", nodo);
		printf("\n");
	}
}

int main(int argc, char **argv){
	setbuf(stdout, NULL);
	criaPilha();
	return 0;
}
