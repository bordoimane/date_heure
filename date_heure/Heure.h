#pragma once
#include <iostream>
class Heure
{
private:
	int heure;
	int minute;
	int seconde;
public:
	Heure(int, int, int);
	void afficher()const;
	bool operator>(const Heure&);
};

