#include "Heure.h"
#include <iostream>
using namespace std;
Heure::Heure(int h, int m, int s)
{ 
	if (h <0 ||h>23 ||  m<0 ||m>60  ||  s <0 || s>60)
	{
		cout << "verifier l heure que vous entrer" << endl;
		this->heure = 0;
		this->minute = 0;
		this->seconde = 0;
	}
	else
	{  
		 
		this->heure = h;
		this->minute = m;
		this->seconde = s;

	}
}

void Heure::afficher() const
{ 
	cout << "l'heure" << endl;
	cout << this->heure<< "hh:: " << this->minute << "mm::" << this->seconde<<"ss" << endl;
}

bool Heure::operator>(const Heure& h)
{ 
	if (this->heure > h.heure)
		return true;

	else {
		if (this->heure == h.heure)
		{
			if (this->minute > h.minute)
			{
				return true;
			}
			else {
				if (this->minute == h.minute)
				{
					if (this->seconde > h.seconde)
					{
						return true;
					}
					else { if (this->seconde == h.seconde) return true; }

				}
			}

		}
		return false;
	}
}
