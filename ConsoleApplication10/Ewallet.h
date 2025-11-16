#pragma once
#include"Carte.h"
#include"Paypal.h"
#include"Crypto.h"
class Ewallet
{   
private:
	Methode** Moyen;
	static int i;
public:
	Ewallet();
	void Ajout(Methode* m);
	void Payer(double d);
	void affichage() const;
	~Ewallet();
};

