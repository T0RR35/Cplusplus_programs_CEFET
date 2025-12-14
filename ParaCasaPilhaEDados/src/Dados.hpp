#ifndef DADOS_HPP_
#define DADOS_HPP_

class Dados{
private:
	int x;

public:
	int getDado();
	void setDado(int x);
};

int Dados::getDado() {
	return x;
}

void Dados::setDado(int x){
	this-> x = x;
}

#endif /* DADOS_HPP_ */
