#include <iostream>
#include <stdio.h>
#include <iomanip>

using namespace std;

int const TAM = 80 ; //Tamanho máximo do nome

class conta {
private:

	char nome[TAM]; //Nome do c liente
	int Nconta;
	float saldo;

public:

	void getdata() {

		cout << "\nNome: ";
		cin >>nome;
		cout << "\nNo .Conta: ";
		cin >> Nconta;
		cout << "\nSaldo: ";
		cin >> saldo;
	}

	void putdata() {

		cout << "\nNome: " << nome;
		cout << "\nNo. Conta: " << Nconta;
		cout << "\nSaldo : " << setiosflags(ios::fixed)
				<< setprecision(2) << saldo;
	}

	float Saldo() {
		return saldo;
	}
};


class contaSimples : public conta {};

class contaEspecial: public conta {
private:

	float limite;

public:

	void getdata() {
		conta::getdata();
		cout << "\nLimite : ";
		cin >> limite;
	}

	void putdata() {
		conta::putdata();
		cout << "\nLimite : " << limite;
		cout << "\nSaldo Total: " << setiosflags(ios::fixed)
				<< setprecision(2) << (Saldo() + limite);
	}
};

class Poupanca: public conta {
private:

	float taxa;

public:

	void getdata() {
		conta::getdata();
		cout << " Taxa: ";
		cin >> taxa;
	}

	void putdata() {
		conta::putdata();
		cout << "\nTaxa: " << taxa;
		cout << "\nSaldo Total : " << setiosflags(ios::fixed)
				<< setprecision(2) << (Saldo() * taxa);
	}
};

int main() {
	setbuf(stdout, NULL);

	contaSimples c1, c2;
	contaEspecial c3;
	Poupanca c4;

	cout << "* Digite os dados da conta simples 1. ";
	c1.getdata();
	cout << "\n* Digite os dados da conta simples 2. ";
	c2.getdata();
	cout << "\n* Digite os dados da conta especial. ";
	c3.getdata();
	cout << "\n* Digite os dados da conta poupança. ";
	c4.getdata();

	cout << " \n\n* Conta Simples 1: ";
	c1.putdata();
	cout << " \n\n* Conta Simples 2: ";
	c2.putdata();
	cout << " \n\n* Conta Especial: ";
	c3.putdata();
	cout << " \n\n* Conta Poupança: ";
	c4.putdata();

	return 0;
}
