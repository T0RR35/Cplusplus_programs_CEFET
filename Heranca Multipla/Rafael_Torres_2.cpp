/*
 * Rafael_Torres_2.cpp
 *
 *  Created on: 21 de jan de 2025
 *      Author: user
 */

#include <iostream>
#include <cstdio>
#include <iomanip>
#include <cstring>

using namespace std;

class Cadastro{
private:

	char nome[30], fone[20];

public:

	Cadastro(){nome[0] = fone[0] = '\0';}

	Cadastro(char n[], char f[]){
		strcpy(nome, n);
		strcpy(fone, f);
	}

	void getdata(){
		cout << "\n\tNome: "; gets(nome);
		cout << "\n\tFone: "; gets(fone);
	}

	void putdata(){
		cout << "\n\tNome: " << nome;
		cout << "\n\tFone: " << fone;
	}
};

class Imovel{
private:

	char end[30], bairro[20];
	float AreaUtil, AreaTotal;
	int quartos;

public:

	Imovel(){
		end[0] = bairro[0] = '\0;';
		AreaUtil = AreaTotal = 0.0;
		quartos = 0;
	}

	Imovel(char e[], char b[], float au, float at, int q){
		strcpy(end, e);
		strcpy(bairro, b);
		AreaUtil = au;
		AreaTotal = at;
		quartos = q;
	}

	void getdata(){
		cout << "\n\tEnd: "; gets(end);
		cout << "\n\tBairro: "; gets(bairro);
		cout << "\n\tArea Util: "; cin >> AreaUtil;
		cout << "\n\tArea Total: "; cin >> AreaTotal;
		cout << "\n\tNo. Quartos: "; cin >> quartos;
	}

	void putdata(){
		cout << "\n\tEnd: " << end;
		cout << "\n\tBairro: " << bairro;
		cout << "\n\tArea Util: " << AreaUtil;
		cout << "\n\tArea Total: " << AreaTotal;
	}
};

class Tipo{
private:

	char tipo[20];

public:

	Tipo(){tipo[0] = '\0';}

	Tipo(char t[]){strcpy(tipo, t);}

	void getdata(){
		cout << "\n\tTipo: "; gets(tipo);
	}

	void putdata(){
		cout << "\n\tTipo: " << tipo;
	}
};

class Venda : private Cadastro, Imovel, Tipo{
private:

	float valor;

public:

	Venda() : Cadastro(), Imovel(), Tipo(){valor = 0.0;}

	Venda(char n[], char f[], char e[], char b[], float au, float at, int q, char t[], float v) : Cadastro(n, f), Imovel(e, b, au, at, q), Tipo(t)
	{valor = v;}

	void getdata(){
		cout << "\n...Proprietario: ";
		Cadastro::getdata();
		cout << "\n...Imovel: ";
		Imovel::getdata();
		Tipo::getdata();
		cout << "\nValor US$: "; cin >> valor;
	}

	void putdata(){
		cout << "\n...Proprietario: ";
		Cadastro::putdata();
		cout << "\n...Imovel: ";
		Imovel::putdata();
		Tipo::putdata();
		cout << "\nValor US$: " << valor;
	}
};

int main(){
	setbuf(stdout, NULL);

	Venda v("Jeraldo Mandela", "12-3456", "Rua Rocha 33", "Bela Vista", 50.0, 75.0, 2, "Residencial", 80000.0);
	cout << "\n\nIMOVEL PARA VENDA: ";
	v.putdata();

	return 0;
}


