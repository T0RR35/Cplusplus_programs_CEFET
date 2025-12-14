#ifndef PILHAS_HPP_
#define PILHAS_HPP_
#define maxTam 10

class Pilhas {
private:
	int topo, base, lim;
	Dados pilha[maxTam];

public:
	Pilhas() {
		base = 1;
		lim = maxTam;
		topo = base - 1;
	}

	bool inserirPilha(Dados &dado) {
		if(topo < lim){
			topo++;
			pilha[topo].setDado(dado.getDado()); //trabalhando com objeto do tipo "Dados"
			return true;
		}
		else{
			return false;
		}
	}

	bool consultarPilha(Dados &dado) {
		if(topo >= base) {
			dado.setDado(pilha[topo].getDado());
			return true;
		}
		else{
			return false;
		}
	}

	bool removerPilha(Dados &dado) {
		if(topo >= base) {
			dado.setDado(pilha[topo].getDado());
			topo--;
			return true;
		}
		else{
			return false;
		}
	}

	int getTopo(){
		return topo;
	}
};
#endif /* PILHAS_HPP_ */
