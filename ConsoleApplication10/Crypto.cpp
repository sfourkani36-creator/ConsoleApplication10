#include "Crypto.h"




Crypto::Crypto(double s, string a, string k):Methode(s)
{
	this->key = k;
	this->adresse_bloc = a;
}





bool Crypto::Auth()
{
	string a, k;
	cout << "*******saisir votre information*******" << endl;
	cout << "adresse blockchain : ";
	cin >> a;
	cout <<endl;
	cout << "key : ";
	cin >> k;
	cout << endl;
	if (a == this->adresse_bloc && k == this->key)
		return true;
	return false;
}

void Crypto::Recharge(double r)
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


