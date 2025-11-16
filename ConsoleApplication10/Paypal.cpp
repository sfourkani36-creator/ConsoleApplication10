#include "Paypal.h"
Paypal::Paypal(double s, string a): Methode(s),email(a)
{
}
void Paypal::Recharge(double r)
{
	if (this->Auth() && r > 0)
	{
		this->solde += r;
		cout << "Recharge reussit !" << endl;
	}
	else if (!this->Auth())
	{
		cout << "connexion echoue !" << endl;
	}
	else
	{
		cout << "solde est negatif !" << endl;
	}
}
 
bool Paypal::Auth()
{
	string a;
	cout << "*******saisir votre information*******" << endl;
	cout << "adresse email : ";
	cin >> a;
	if (a == email)
		return true;
	return false;
}