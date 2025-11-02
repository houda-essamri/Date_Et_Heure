#include "DateHeure.h"

DateHeure::DateHeure(int heure, int minute, int seconde, int jour, int mois, int annee)
	: Heure (heure, minute, seconde)
{
	this->jour = jour;
	this->mois = mois;
	this->annee = annee;
}

void DateHeure::afficher() const
{
	cout << "Date : ";
	cout << this->jour << " / " << this->mois << " / " << this->annee << endl;
	Heure::afficher();
}

bool DateHeure::operator>(DateHeure d)
{
	if (this->annee < d.annee)
		return true;
	else if (this->annee == d.annee)
	{
		if (this->mois < d.mois)
			return true;
		else if (this->mois == d.mois)
		{
			if (this->jour < d.jour)
				return true;
			else if (this->jour == d.jour)
			{
				Heure::operator>(d);
			}
			else
				return false;
		}
		else
			return false;
	}
	else
		return false;
}
