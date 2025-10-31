#include "DateHeure.h"
#include "Heure.h"
using namespace std;
DateHeure::DateHeure(int h, int m, int s, int j, int mo, int a):Heure(h,m,s)
{
	if (j< 0 || h>31 || mo < 0 || m>13 || a<0)
	{
		this->annee = 0;
		this->mois = 0;
		this->annee = 0;
    
	}
	else {

		this->jour = j;
		this->mois = mo;
		this->annee = a;
	}
}

DateHeure::DateHeure():Heure(0,0,0)
{
	this->jour = 0;
	this->mois = 0;
	this->annee = 0;

}

void DateHeure::afficher() const
{
	cout << "la date:" << this->jour << "/" << this->mois << "/" << this->annee<<endl;
	Heure::afficher();
}

bool DateHeure::operator>(const DateHeure& h)
{
	if (this->annee > h.annee)
		return true;

	else {
		if (this->annee > h.annee)
		{
			if (this->mois > h.mois)
			{
				return true;
			}
			else {
				if (this->mois == h.mois)
				{
					if (this->jour > h.jour)
					{
						return true;
					}
					else {
						if (this->jour == h.jour)
						{
							Heure::operator>(h);
						}
					}

				}
			}

		}
		return false;
	}
}
 