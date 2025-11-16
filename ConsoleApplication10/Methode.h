#pragma once
#include<iostream>
using namespace std;
class Methode
{
protected:
	double solde;
public:
	Methode(double s=0);
	virtual bool Auth() = 0;
	virtual void Recharge(double r)=0;
	void Transaction(double t);
    virtual  ~Methode();
};

