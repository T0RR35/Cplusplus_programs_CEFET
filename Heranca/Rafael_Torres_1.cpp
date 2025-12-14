#include <iostream>
#include <cstring>
using namespace std;
int const TAM =80;

class BasAg{
protected:

	char nome[TAM];
	char numag[4];

public:

	BasAg() {nome[0] = '\0'; numag[0] = '\0';}
	BasAg(char n[], char ng[]){
		if(strlen(n) < TAM) strcpy (nome, n);
		if(strlen(ng) < 4) strcpy (numag, ng);
	}

	void print(){
		cout << "\nDADOS DO AGENTE: ";
		cout << "\n-----------------";
		cout << "\nNOME: " << nome;
		cout << "\nNÚMERO: " << numag;
	}
};

class Agente : public BasAg{
protected:

	float altura;
	int idade;

public:

	Agente() : BasAg(){
		altura = idade = 0;
	}

	Agente(char n[], char ng[], float a, int i): BasAg(n, ng){
		altura = a;
		idade = i;
	}

	void print(){
		BasAg::print();
		cout << "\nALTURA: " << altura;
		cout << "\nIDADE: " << idade;
	}
};

int main() {
	Agente agente("Jeraldo Mandela", "105", 1.70, 45);
	agente.print();
	return 0;
}
