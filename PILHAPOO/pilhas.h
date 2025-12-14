int inicializarPilha(int base) {
	return base - 1;
}

bool inserirPilha(int *pilha, int lim, int *topo, int valor) {
	bool sucesso = false;
	if(*topo < lim){
		*topo = *topo + 1;
		pilha[*topo - 1] = valor;
		sucesso = true;
	}
	else{
		sucesso = false;
	}
	return sucesso;
}

bool consultarPilha(int *pilha, int *topo, int base, int *nodo) {
	bool sucesso = false;
	if (*topo >= base) {
		*nodo = pilha[*topo - 1];
		sucesso = true;
	}
	else{
		sucesso = false;
	}
	return sucesso;
}

bool removerPilha(int *pilha, int *topo, int base, int *valorRemovido) {
	bool sucesso = false;
	if (*topo >= base) {
		*valorRemovido = pilha[*topo - 1];
		*topo = *topo - 1;
		sucesso = true;
	}
	else {
		sucesso = false;
	}
	return sucesso;
}
