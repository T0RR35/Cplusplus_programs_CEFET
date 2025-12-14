/*
 * Bolas.hpp
 *
 *  Created on: 20 de ago de 2024
 *      Author: user
 */

#ifndef BOLAS_HPP_
#define BOLAS_HPP_

class Bola {
private:
	sf::CircleShape shape;
	sf::Color cor;
public:
	int x, y;
	int vx, vy;
	int raio;

	Bola() {
		x = y = vx = vy = 0;
		raio = 30;
		cor = sf::Color::White;
		this->shape.setRadius(raio);
		this->shape.setPosition(x, y);
		this->shape.setOrigin(raio, raio);
		this->shape.setFillColor(cor);
		//Define a borda da bolinha para torná-la visível se ela for da mesma cor do fundo.
		this->shape.setOutlineColor(sf::Color::White);
		this->shape.setOutlineThickness(0.6f);
	}

	Bola(int x, int y, int vx, int vy, sf::Color cor, int raio) {
		this->x = x;
		this->y = y;
		this->vx = vx;
		this->vy = vy;
		this->raio = raio;
		this->cor = cor;
		this->shape.setRadius(raio);
		this->shape.setOrigin(raio, raio);
		this->shape.setPosition(x, y);
		this->shape.setFillColor(cor);
		//Define a borda da bolinha para torná-la visível se ela for da mesma cor do fundo.
		this->shape.setOutlineColor(sf::Color::Yellow);
		this->shape.setOutlineThickness(0.6f);
	}

	void mover() {

		//Testa os limites e inverte as velocidades
		if (x >= 800 - 2 * raio) {
			vx = -vx;
		} else if (x <= 0) {
			vx = -vx;
		}

		if (y >= 600 - 2 * raio) {
			vy = -vy;
		} else if (y <= 0) {
			vy = -vy;
		}

		//Incrementa as posições
		x = x + vx;
		y = y + vy;

		//Testa se depois do incremento ela sai da tela e então volta a bolinha
		x = (x > 800 - 2 * raio) ? 800 - 2 * raio : x;
		y = (y > 600 - 2 * raio) ? 600 - 2 * raio : y;

		x = (x < 0) ? 0 : x;
		y = (y < 0) ? 0 : y;

		//Muda a posição do shape.
		this->shape.setPosition(x, y);
	}

	void draw(sf::RenderWindow &window) {
		//Desenha ao shape na janela.
		window.draw(shape);
	}

	//Um extra!
	void testaColisao(Bola &outra){
		if (shape.getGlobalBounds().intersects(outra.shape.getGlobalBounds())){
			this->vx *= -1;
			this->vy *= -1;
			outra.vx *= -1;
			outra.vy *= -1;
		}
	}

};

Bola criaBolinha() {
	int x, y, vx, vy, raio;
	raio = 10 + rand() % 60; // gera um numero entre 10 e 60 (sem o 60)
	x = rand() % 800; // gera um numero entre 0 e 800
	y = rand() % 600; // gera um numero entre 0 e 600
	vx = 1 + rand() % 5; // gera um numero entre 1 e 5 (sem o 5)
	vy = 1 + rand() % 5; // gera um numero entre 1 e 5 (sem o 5)

	sf::Color cor(sf::Color::White);
	Bola bola(x, y, vx, vy, cor, raio);
	return bola;
}



#endif /* BOLAS_HPP_ */
