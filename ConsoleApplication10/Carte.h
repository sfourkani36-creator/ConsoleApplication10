#pragma once
#include"Methode.h"
class Carte : public Methode
{
private: 
	int num;
	int code;
	double platfond;
public:
	Carte(double s = 0, int num, int code, double c);
	bool Auth();
	void Recharge(double r);
};

