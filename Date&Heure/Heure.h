#pragma once
#include<iostream>
using namespace std;
namespace Time {
	class Heure
	{
	protected:
		int heure;
		int minute;
		int seconde;

	public:
		Heure(int h, int m, int s);
		void afficher() const;
		bool operator>(const Heure& h);
		~Heure();
	};
}
