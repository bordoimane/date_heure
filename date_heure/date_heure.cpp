 
#include <iostream>
#include "Heure.h"
#include "DateHeure.h"
using namespace std;

int main()
{
	 
	Heure h1(5, 50, 19);
	cout << "h1:";
	h1.afficher();
	Heure h2(5, 50, 52);
	cout << "h2:";
	h2.afficher();
	if (h1.operator>(h2))
		cout << "h1est plus grand que h2" << endl;
	else 
		cout<< "h2est plus grand que h1" << endl;
	DateHeure H1(1,12,15,11,1,2005);

	H1.afficher();
	DateHeure H2(1, 13, 43, 22, 11, 2005);
	H2.afficher();
	if (H1.operator>(H2))
		cout << "H1 est plus grand que H2" << endl;

	else cout << "H2 est plus grand que H1" << endl;
	 
} 

 