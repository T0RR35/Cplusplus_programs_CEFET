/*
 * Rafael_Torres_1.cpp
 */

#include  <iostream>
#include  <stdio.h>
#include <string>
#include  <iomanip>
using namespace std;

class Motor{
private:

	int numCilindro;
	int potencia;

public:

	Motor(){
		numCilindro = 0;
		potencia = 0;
	}

	Motor(int numCilindro, int potencia){
		this->numCilindro = numCilindro;
		this->potencia = potencia;
	}

	void getdata(){
		cout << "\n\tNumeros de cilindros: "; cin >> numCilindro;
		cout << "\n\tPotencia: "; cin >> potencia;
	}

	void putdata(){
		cout << "\n\tNumeros de cilindros: " << numCilindro;
		cout << "\n\tPotencia: " << potencia;
	}
};

class Veiculo{
private:
    int peso;
    int velMax;
    float preco;

public:

    Veiculo(){
        peso = 0;
        velMax = 0;
        preco = 0.0;
    }

    Veiculo(int peso, int velMax, float preco) {
        this->peso = peso;
        this->velMax = velMax;
        this->preco = preco;
    }

    void getdata(){
        cout << "\n\tPeso (kg): "; cin >> peso;
        cout << "\n\tVelocidade Máxima (km/h): "; cin >> velMax;
        cout << "\n\tPreço (US$): "; cin >> preco;
    }

    void putdata(){
        cout << "\n\tPeso (kg): " << peso;
        cout << "\n\tVelocidade Máxima (km/h): " << velMax;
        cout << "\n\tPreço (US$): " << preco;
    }
};

class CarroPasseio : public Motor, public Veiculo{
private:
    string cor;
    string modelo;

public:
    CarroPasseio() : Motor(), Veiculo(){
        cor = "";
        modelo = "";
    }

    CarroPasseio(int numCilindro, int potencia, int peso, int velMax, float preco, string cor, string modelo)
        : Motor(numCilindro, potencia), Veiculo(peso, velMax, preco){
        this->cor = cor;
        this->modelo = modelo;
    }

    void getdata(){
        Motor::getdata();
        Veiculo::getdata();
        cout << "\n\tCor: "; cin >> cor;
        cout << "\n\tModelo: "; cin >> modelo;
    }

    void putdata(){
        Motor::putdata();
        Veiculo::putdata();
        cout << "\n\tCor: " << cor;
        cout << "\n\tModelo: " << modelo;
    }
};

class Caminhao : public Motor, public Veiculo{
private:
    float toneladas;
    int alturaMax;
    int comprimento;

public:
    Caminhao() : Motor(), Veiculo(){
        toneladas = 0.0;
        alturaMax = 0;
        comprimento = 0;
    }

    Caminhao(int numCilindro, int potencia, int peso, int velMax, float preco,
    		float toneladas, int alturaMax, int comprimento)
        : Motor(numCilindro, potencia), Veiculo(peso, velMax, preco){
        this->toneladas = toneladas;
        this->alturaMax = alturaMax;
        this->comprimento = comprimento;
    }

    void getdata(){
        Motor::getdata();
        Veiculo::getdata();
        cout << "\n\tCarga Máxima (toneladas): "; cin >> toneladas;
        cout << "\n\tAltura Máxima (m): "; cin >> alturaMax;
        cout << "\n\tComprimento (m): "; cin >> comprimento;
    }

    void putdata(){
        Motor::putdata();
        Veiculo::putdata();
        cout << "\n\tCarga Máxima (toneladas): " << toneladas;
        cout << "\n\tAltura Máxima (m): " << alturaMax;
        cout << "\n\tComprimento (m): " << comprimento;
    }
};

int main() {
    CarroPasseio carro;
    Caminhao caminhao;

    cout << "\nDigite os dados do carro de passeio:";
    carro.getdata();

    cout << "\nDigite os dados do caminhao:";
    caminhao.getdata();

    cout << "\nDados do carro de passeio:";
    carro.putdata();

    cout << "\n\nDados do caminhao:";
    caminhao.putdata();

    return 0;
}

