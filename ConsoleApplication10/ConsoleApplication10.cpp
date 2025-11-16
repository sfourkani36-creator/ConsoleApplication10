#include <iostream>
using namespace std;
#include"Ewallet.h"

int main()
{
	Ewallet e;
	Paypal p(1000, "yes");
	Crypto c(1000, "ad", "key");
	Carte b(1000, 150, 12);
	e.Ajout(&b);
	e.Ajout(&c);
	e.Ajout(&p);
	e.Payer(150);
	e.affichage();


}

