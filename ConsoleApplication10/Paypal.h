#pragma once
#include"Methode.h"
class Paypal : public Methode
{
private:
	string email;
public:
	Paypal(double s = 0, string a = "");
	bool Auth();
	void Recharge(double r);
};

