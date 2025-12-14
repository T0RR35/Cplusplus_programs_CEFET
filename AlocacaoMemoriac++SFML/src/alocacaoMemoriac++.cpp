//============================================================================
// Name        : alocacaoMemoriac++.cpp
// Author      : Rafael Ferreira Torres Modesto
//============================================================================

#include <iostream>
using namespace std;

#include "bolas.hpp"

void ex1(){

	int *vetor = new int[5];

	for(int i = 0; i < 5; i++){
		vetor[i] = i;
		cout << vetor[i] << " ";
	}

	cout << endl;
	cout << endl;
}

void ex2(){

	int rowCount = 4;
	int colCount = 4;
	int **arry = new int *[rowCount];

	//aloca
	for(int i = 0; i < rowCount; i++){
		arry[i] = new int[colCount];
	}

	//armazena
	for(int i = 0; i < rowCount; i++){
		for(int j = 0; j < colCount; j++){
			arry[i][j] = i + j;
		}
	}

	//mostra
	for(int i = 0; i < rowCount; i++){
		for(int j = 0; j < colCount; j++){
			cout << arry[i][j] << " ";
		}
		cout << endl;
	}
}

void ex3(){

	sf::RenderWindow window(sf::VideoMode(800, 600), "Programação é Legal !!!");
	window.setFramerateLimit(60); // Limita o frame hate.

	Bola *bolas = new Bola[10];

	for (int i = 0; i < 10; i++) {
		bolas[i] = criaBolinha();

	}

	while (window.isOpen()) // Loop do jogo.
	{
		//Pega os eventos tipo fechar a janela ou
		//Digitar um tecla ou clicar o mouse.
		sf::Event event;
		while (window.pollEvent(event)) {
			if (event.type == sf::Event::Closed)
				window.close();
		}
		//Desenha a tela.
		window.clear();

		//Atualiza os objetos do 'mundo'
		for (int i = 0; i < 10; i++) {
			bolas[i].draw(window);
			bolas[i].mover();
		}

		window.display();
	} //Fim do loop do jogo.
}

int main() {

	ex1();
	ex2();
	ex3();

	return 0;
}
