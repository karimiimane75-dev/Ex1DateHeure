// Date&Heure.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include"DateHeure.h"
#include"Heure.h"
using namespace std;
using namespace Time;
int main()
{
	Heure* h1 = new Heure(12, 45, 7);
	Heure* h2 = new Heure(17, 56, 23);
	DateHeure *D1=new DateHeure(12,00,00, 3, 7, 2005);
    DateHeure* D2 = new DateHeure(6,30,30, 30, 7, 2005);
	h1->afficher();
	h2->afficher();
	D1->afficher();
	D2->afficher();
	if (h1 > h2) {
		cout << "h1 est plus tardive que h2" << endl;
	}
	else {
		cout << "h2 est plus tardive que h1" << endl;
	}

	if (D1 > D2) {
		cout <<"D1 est supeieur a D2" << endl;
	}
	else {
		cout << "D1 est inferieur a D2" << endl;
	}
	delete D1, D2;
	delete h1, h2;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
