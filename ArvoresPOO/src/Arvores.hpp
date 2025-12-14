/*
 * Arvores.hpp
 *
 *  Created on: 12 de ago. de 2024
 *      Author: Rafael
 */

#ifndef ARVORES_HPP_
#define ARVORES_HPP_
using namespace std;

class Arvores{
private:
	const static int raiz = 0;
	int array[10]; //ARVORE DE NUMEROS!!!!!

public:

	Arvores(){
		for(int i = 0; i < 10; i++){
			array[i] = 0;
		}
	}

	void root(int key){
		array[0] = key;
	}

	void setLeft(int x, int raiz){
		int Fe = (raiz * 2) + 1; //Fe = Filha Esquerda
		array[Fe] = x;
	}

	void setRight(int x, int raiz){
		int Fd = (raiz * 2) + 2; //Fd = FIlha direita
		array[Fd] = x;
	}

	void printArvore(){
		for (int i = 0; i < 10; ++ i) {
			if(array[i] != '\0'){
				cout << array[i] << " ";
			}
		}
	}
};
#endif /* ARVORES_HPP_ */
