#include "Methode.h"

Methode::Methode(double s) : solde(s)
{
}

Methode::~Methode()
{
}
void Methode::Transaction(double t)
{
	if (this->Auth() && t > 0 && this->solde > t)
	{
		this->solde -= t;
		cout << "Transaction reussite !" << endl;
	}
	else if (!this->Auth())
	{
		cout << "connexion echoue !" << endl;
	}
	else if (t < 0)
		cout << "transaction refuse montant negatif" << endl;
	else
	{
		cout << "transaction refuse solde insuffit !" << endl;
	}
}
