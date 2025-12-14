//============================================================================
// Name        : ArvoresPOO.cpp
// Author      : Rafael Ferreira Torres Modesto
//============================================================================

#include <iostream>
#include "Arvores.hpp"
using namespace std;

int main() {

	Arvores tree;

	tree.root(30);

	tree.setLeft(25, 0);
	tree.setRight(40, 0);

	tree.setLeft(65, 1);
	tree.setRight(15, 1);

	tree.setLeft(32, 2);
	tree.setRight(27, 2);

	tree.printArvore();

	return 0;
}
