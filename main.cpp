#include"DateHeure.h"
#include"Heure.h"

int main() {
	Heure h1(16, 40, 39) ,h2(25,29,18);
	DateHeure d1(11, 10, 20, 31, 11, 2001), d2(30,2,20,20,9,2009);
	h1.afficher();
	h2.afficher();
	if (h1 > h2)
		cout << "h1 est plus tard que h2" << endl;
	else cout << "h2 est plus tard que h1" << endl;
	d1.afficher();
	d2.afficher();
	if (d1 > d2)
		cout << "d1 est plus tard que d2" << endl;
	else cout << "d2 est plus tard que d1" << endl;

}