#include "Heure.h"
#include "DateHeure.h"

Heure::Heure(int h, int min, int sec)
{
	if (0<= h && h<= 23) { this->heure = h; }
	else{ this->heure = 0; }
	if (0 <= min && min <=59) { this->minute = min; }
	else { this->minute = 0; }
	if (0 <= min && min <= 59) { this->seconde = sec; }
	else { this->seconde = 0; }
	
}


void Heure::afficher() const
{
	cout << "l'heure est" << this->heure << ":" << this->minute << ":" << this->seconde << endl;
}



bool Heure::operator>(Heure h)
{
	
		if (this->heure > h.heure) {
			return true;
		}
		else if (this->heure == h.heure) {
			if (this->minute > h.minute) { return true; }
			else if (this->minute == h.minute) {
				if (this->seconde > h.seconde) { return true; }
				else { return false; }

			}
			else { return false; }

		}
	return false;
}


