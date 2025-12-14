/*
 * Rafael_Torres_1.cpp
 *
 *  Created on: 21 de jan de 2025
 *      Author: user
 */

#include  <iostream>
#include  <stdio.h>
#include <string>
#include  <iomanip>
using namespace std;

class Cadastro{
private:

	string nome, fone;

public:

	void getdata(){
		cout << "\n\tNome: "; cin >> nome;
		cout << "\n\tFone: "; cin >> fone;
	}

	void putdata(){
		cout << "\n\tNome: " << nome;
		cout << "\n\tFone: " << fone;
	}
};

class Imovel{
private:

	string end, bairro;
	float AreaUtil, AreaTotal;
	int quartos;

public:

	void getdata(){
		cout << "\n\tEnd: "; cin >> end;
		cout << "\n\tBairro: "; cin >> bairro;
		cout << "\n\tArea Util: "; cin >> AreaUtil;
		cout << "\n\tArea Total: "; cin >> AreaTotal;
		cout << "\n\tNo.Quartos: "; cin >> quartos;
	}

	void putdata(){
		cout << "\n\tEnd: " << end;
		cout << "\n\tBairro: " << bairro;
		cout << "\n\tArea Util: " << AreaUtil;
		cout << "\n\tArea Total: " << AreaTotal;
		cout << "\n\tNo.Quartos: " << quartos;
	}
};

class Tipo{
private:

	string tipo;

public:

	void getdata(){
		cout << "\n\tTipo: "; cin >> tipo;
	}

	void putdata(){
		cout << "\n\tTipo: " << tipo;
	}
};

class Venda : private Cadastro, Imovel, Tipo{
private:

	float valor;

public:
	void getdata(){
		cout << "\n ...Proprietario: ";
		Cadastro::getdata();
		cout << "\n ...Imovel: ";
		Imovel::getdata();
		Tipo::getdata();
		cout << "\n\tValor US$: "; cin >> valor;
	}

	void putdata(){
		cout << "\n ...Proprietario: ";
		Cadastro::putdata();
		cout << "\n ...Imovel: ";
		Imovel::putdata();
		Tipo::putdata();
		cout << "\n\tValor US$: " << valor;
	}
};

class Aluguel : private Cadastro, Imovel, Tipo{
private:

	float aluguel;
	int prazo;
	Cadastro proprietario;

public:

	void getdata(){
		cout << "\n ...Proprietario: ";
		proprietario.getdata();
		cout << "\n ...Inquilino: ";
		Cadastro::getdata();
		cout << "\n ...Imovel";
		Imovel::getdata();
		Tipo::getdata();
		cout << "\n\tAluguel: "; cin >> aluguel;
		cout << "\n\tPrazo do contrato: "; cin >> prazo;
	}

	void putdata(){
		cout << "\n ...Proprietario: ";
		proprietario.putdata();
		cout << "\n ...Inquilino: ";
		Cadastro::putdata();
		cout << "\n ...Imovel";
		Imovel::putdata();
		Tipo::putdata();
		cout << "\n\tAluguel: " << aluguel;
		cout << "\n\tPrazo do contrato: " << prazo;
	}
};

int main(){
	setbuf(stdout, NULL);
	Venda v1;
	Aluguel a1;

	cout << "\n* Digite os dados do imovel: Venda. ";
	v1.getdata();

	cout << "\n* Digite os dados do Imovel: Aluguel. ";
	a1.getdata();

	cout << "\n\n* IMOVEL PARA VENDA:";
	v1.putdata();

	cout << "\n\n* IMOVEL PARA ALUGUEL:";
	a1.putdata();

	return 0;
}
