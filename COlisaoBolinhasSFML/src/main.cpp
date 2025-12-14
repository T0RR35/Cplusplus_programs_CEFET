//============================================================================
// Name        : COlisaoBolinhasSFML.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <SFML\Graphics.hpp>
#include <vector>
#include <stdio.h>
#include <stdlib.h>
using namespace std;
#include "Bolas.hpp"

int main() {

	///std::srand(std::time(0));


	sf::RenderWindow window(sf::VideoMode(800, 600), "SFML Demo");
	window.setFramerateLimit(30);

	Bola bola(500, 500, 10, 10, sf::Color::Green, 15);

	Bola bolas[10];

	for (int i = 0; i < 10; ++i) {
		Bola bola1 = criaBolinha();
		bolas[i] = bola1;
	}


	while (window.isOpen()) // Loop do jogo.
	{
		sf::Event event;
		while (window.pollEvent(event)) {
			if (event.type == sf::Event::Closed)
				window.close();
		}
		//Atualiza os objetos do 'mundo'

		bola.mover();

		for (int i = 0; i < 10; ++i) {
			bolas[i].mover();
			bola.testaColisao(bolas[i]); //Bolinha com problema de sociabilidade.
		}

		//Desenha a tela.
		window.clear();

		bola.draw(window);

		for (int i = 0; i < 10; ++i) {
			bolas[i].draw(window);
		}

		window.display();
	} //Fim do loop do jogo.

	return 0;
}
