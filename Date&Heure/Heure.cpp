#include "Heure.h"
#include<iostream>
using namespace std;
using namespace Time;
Heure::Heure(int h, int m, int s):heure(h),minute(m),seconde(s)
{
	if(this->heure < 0 || this->heure > 23) {
		this->heure = 0;
	}
	if(this->minute < 0 || this->minute> 60) {
		this->minute = 0;
	}
	if (this->seconde < 0 || this->seconde > 60) {
		this->seconde = 0;
	}

}

void Heure::afficher() const
{

   cout << this->heure << ":" << this->minute << ":" << this->seconde << endl;

}

bool Heure::operator>(const Heure& h)
{
	return (heure > h.heure) ||
		(heure == h.heure && minute > h.minute) ||
		(heure == h.heure && minute == h.minute && seconde > h.seconde);

}

Heure::~Heure()
{
	cout << "call for heure destrecteur" << endl;
}
