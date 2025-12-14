//============================================================================
// Author: Rafael Ferreira Torres Modesto
//============================================================================

#include <iostream>
#include <vector>
using namespace std;
#define MaxTam 10
#include "Dados.hpp"
#include "Pilhas.hpp"

void criaPilha(Pilhas &pilha, Dados &dado){

	for (int i = 0; i < MaxTam / 2; ++i){
		dado.setDado(i); //define x como i
		pilha.inserirPilha(dado);
	}
}

void reunirPilhas(Pilhas &pilhaReunida, Pilhas &pilha1, Pilhas &pilha2, Dados &dado){

	bool consulta;

	cout << "Pilha reunida: " << endl;

	consulta = pilha1.consultarPilha(dado);
	while(consulta == true){

		pilhaReunida.inserirPilha(dado); //insere o topo na pilhaReunida
		cout << dado.getDado() << " ";
		pilha1.removerPilha(dado); //apaga o topo
		consulta = pilha1.consultarPilha(dado); //consulta o topo
	}

	consulta = pilha2.consultarPilha(dado);
	while(consulta == true){

		pilhaReunida.inserirPilha(dado); //insere o topo na pilhaReunida
		cout << dado.getDado() << " ";
		pilha2.removerPilha(dado); //apaga o topo
		consulta = pilha2.consultarPilha(dado); //consulta o topo
	}
	cout << "<- topo";
	cout << endl;
	cout << endl;
}

void dividePilhas(Pilhas &pilhaReunida, Pilhas &pilha1, Pilhas &pilha2, Dados &dado){

	bool consulta;

	int metade = (pilhaReunida.getTopo()) / 2;
	int cont = 0;

	consulta = pilhaReunida.consultarPilha(dado);
	cout << "Pilha dividida 1: " << endl;

	while(consulta == true && cont < metade){

		cout << dado.getDado() << " ";

		pilha1.inserirPilha(dado);
		pilhaReunida.removerPilha(dado);
		consulta = pilhaReunida.consultarPilha(dado);
		cont++;
	}
	cout << endl;
	cout << endl;

	cont = 0;

	consulta = pilhaReunida.consultarPilha(dado);
	cout << "Pilha dividida 2: " << endl;

	while(consulta == true && cont < metade){

		cout << dado.getDado() << " ";

		pilha2.inserirPilha(dado);
		pilhaReunida.removerPilha(dado);
		consulta = pilhaReunida.consultarPilha(dado);
		cont++;
	}
	cout << endl;
	cout << endl;
}

void somaValoresPilhas(Pilhas &pilha, Dados &dado){ //gostaria também de passar sem o '&' para ser apenas uma cópia, não alterando a pilha original

	bool consulta;
	int soma = 0;

	cout << "Soma dos valores da pilha 1: " << endl;

	consulta = pilha.consultarPilha(dado);
	while(consulta == true){

	soma += dado.getDado();
	pilha.removerPilha(dado);
	consulta = pilha.consultarPilha(dado);
	}

	cout << soma << endl;
}

int main() {

	Dados dado;

	Pilhas pilha1;
	criaPilha(pilha1, dado);


	Pilhas pilha2;
	criaPilha(pilha2, dado);


	Pilhas pilhaReunida;
	reunirPilhas(pilhaReunida, pilha1, pilha2, dado); //QUESTÃO 2A
	//AGORA AS PILHAS 1 E 2 ESTÃO VAZIAS


	dividePilhas(pilhaReunida, pilha1, pilha2, dado); //QUESTÃO 2B
	//AGORA pilhaReunida ESTÁ VAZIA E AS PILHAS 1 E 2 NÃO
	/* DÚVIDA: tentei passar 'pilhaReunida' sem o '&', mas por algum motivo não foi possível usar
	 a função dado.getDado() de primeira pois retorna lixo, não faço ideia do porquê. Sei que esse
	 problema está relacionado com a linha 55, mas não consegui entender */


	somaValoresPilhas(pilha1, dado); //QUESTÃO 3
	/*Queria somar os valores de 'pilhaReunida', por isso queria passar sem o '&' na função anterior */

	return 0;
}
