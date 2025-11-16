#include "Ewallet.h"
int Ewallet::i = 0;
Ewallet::Ewallet()
{
	this->Moyen = new Methode * [15];//suppose 15 est supporte
}

void Ewallet::Ajout(Methode* m)
{
	if(i<15)
	this->Moyen[i] = m;
}

void Ewallet::Payer(double d)
{ 
	int j;
	cout << "choisir un methode pour payer : " << endl;
	cout << "1_Carte bancaire" << endl;
	cout << "2_Paypal" << endl;
	cout << "3_Crypto" << endl;
	cout << "4_Global" << endl;
	cin >> j;
	if (j < 4 && j>1)
		this->Moyen[j - 1]->Transaction(d);
	else
	{
		d = d / 3;
		for(int q=0;q<3;q++)
		this->Moyen[q]->Transaction(d);
	}
	cout << "payement reussit !" << endl;
}

void Ewallet::affichage() const
{
	int count = 0;
	Methode** d = this->Moyen;
	while (d)
	{
		if (d)
			count++;
	}
	cout << "Methode supporte est " << count << endl;
	cout << "Carte bancaire" << endl;
	cout << "crypto" << endl;
	cout << "Paypal" << endl;
}

Ewallet::~Ewallet()
{
	delete[]this->Moyen;
}

