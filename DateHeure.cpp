#include "DateHeure.h"
DateHeure::DateHeure(int h, int min, int sec, int j, int mois, int annee) :Heure(h, min, sec)
{
	if (mois == 1 || mois == 3 || mois == 5 || mois == 7 || mois == 8 || mois == 10 || mois == 12) {
		this->mois = mois;
		if (1 <= j && j <= 31) {
			this->jour = j;
		}
		else { this->jour = 0; }
	}
	else if (mois == 4 || mois == 6 || mois == 9 || mois == 11) {
		this->mois = mois;
		if (1 <= j && j <= 30) {
			this->jour = j;
		}
		else { this->jour = 0; }
	}
	else if (mois == 2) {
		this->mois = mois;
		if (1 <= j&& j <= 29) { this->jour = j; }
		else {this->jour = 0;
	}
	}
	else { this->mois = 0; }
	
	this->annee = annee;
			
}

bool DateHeure::operator>(DateHeure dh)
{

	if (this->annee > dh.annee) { return true; }
	else if (this->annee == dh.annee) {
		if (this->mois > dh.mois) { return true; }
		else if (this->mois == dh.mois) {
			if (this->jour > dh.jour) { return true; }
			else if (this->jour == dh.jour) {
				if (Heure::operator>(dh) == true) { return true; }
				else { return false; }
			}
			else {
				return false;
			}

		}


		else { return false; }
	}
	return false;
}

	void DateHeure::afficher() const
	{
		cout << "le " << this->jour << "/" << this->mois << "/" << this->annee << endl;
		Heure::afficher();
	}
