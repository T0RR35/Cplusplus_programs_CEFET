#include <iostream>
#include <cstdio>
#include <iomanip>
using namespace std;

int const TAM = 80;
class conta {
private:
//Para ge ts()
//Tamanho máximo do nome
	char nome[TAM];
	int Nconta;
	float saldo;

public:
	void getdata() {
		cout << "\nNome: ";
		cin >> nome;
		cout << "\nNo. Conta: ";
		cin >> Nconta;
		cout << "\nSaldo: ";
		cin >> saldo;
	}

	void putdata() {
		cout << "\nNome : " << nome;
		cout << "\nNo. Conta : " << Nconta;
		cout << "\nSaldo: " << setiosflags(ios::fixed) << setprecision(2)
				<< saldo;
	}

	float Saldo() {
		return saldo;
	}

};

class contaSimples: public conta {
};

class contaEspecial: public conta {
private:

	float limite;

public:

	void getdata() {
		conta::getdata();
		cout << "Limite : ";
		cin >> limite;
	}

	void putdata() {
		conta::putdata();
		cout << "\nLimite : " << limite;
		cout << "\nSaldo Total: " << setiosflags(ios::fixed) << setprecision(2)
				<< (Saldo() + limite);
	}
};

class Poupanca: public conta {
private:

	float taxa;

public:

	void getdata() {
		conta::getdata();
		cout << "\nTaxa : ";
		cin >> taxa;
	}

	void putdata() {
		conta::putdata();
		cout << "\nTaxa : " << taxa;
		cout << "\nSaldo Total : " << setiosflags(ios::fixed)
				<< setprecision(2) << (Saldo() * taxa);
	}
};

class contaPremio: public Poupanca {
private:

	char prem[TAM];

public:
	void getdata() {
		Poupanca::getdata();
		cout << "\nPrêmio : ";
		cin >> prem;
	}

	void putdata() {
		Poupanca::putdata();
		cout << "\nPrêmio: " << prem;
	}
};

int main() {
	setbuf(stdout, NULL);
	Poupanca c1;
	contaPremio c2;
	cout << "*Digite os dados da conta poupança: ";
	c1.getdata();
	cout << "\n*Digite os dados da conta prêmio: ";
	c2.getdata();

	cout << "\n\n*Conta Poupança. ";
	c1.putdata();
	cout << "\n\n* Conta Prêmio. ";
	c2.putdata();

	return 0;
}

