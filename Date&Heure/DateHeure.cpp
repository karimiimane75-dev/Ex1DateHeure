#include "DateHeure.h"
#include "Heure.h"
#include<iostream>
using namespace std;
using namespace Time;
DateHeure::DateHeure(int h, int m, int s, int j, int mo, int a) :Heure(h, m, s), jour(j), mois(mo), annee(a)
	
{

	if (this->jour < 1 || this->jour>31) {
		this->jour = 1;
	}
	if (this->mois < 1 || this->mois>12) {
		this->mois = 1;
	}
	if (this->annee < 0 || this->annee>2025) {
		this->annee = 1;
	}

}

void DateHeure::afficher() const
{
	Heure::afficher();
	cout << this->jour << "/" << this->mois << "/" << this->annee << endl;
}

bool DateHeure::operator>(const DateHeure& d)
{
	if ((this->annee == d.annee && this->mois == d.mois && this->jour > d.jour) || (this->annee == d.annee && this->mois > d.mois) || (this->annee > d.annee)) {
		return true;
	}
	else if (this->annee == d.annee && this->mois == d.mois && this->jour == d.jour) {
		return Heure::operator>(d);
	}
}

DateHeure::~DateHeure()
{
	cout << "call for dateheure destrecteur" << endl;
}
