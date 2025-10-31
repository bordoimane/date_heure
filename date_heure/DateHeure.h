#pragma once
#include "Heure.h"
class DateHeure :public Heure
{
private:
	int jour;
	int mois;
	int annee;
public:
	 
	DateHeure(int, int, int, int, int, int);
	DateHeure();
	void afficher()const;
	bool operator>(const DateHeure&);
};

