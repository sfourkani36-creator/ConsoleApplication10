#pragma once
#include"Methode.h"
class Crypto : public Methode
{
private:
	string adresse_bloc;
	string key;
public:
	Crypto(double s = 0, string a = "", string k = "");
	bool Auth();
	virtual void Recharge(double r);
};

