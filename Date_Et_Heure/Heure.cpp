#include "Heure.h"


Heure::Heure()
{
	this->heure = 0;
	this->minute = 0;
	this->seconde = 0;
}

Heure::Heure(int h, int m, int s) : heure(h), minute(m), seconde(s)
{
	if (h > 24 || h < 0)
		this->heure = 0;
	if (m > 60 || m <= 0)
		this->minute= 0;
	if (s > 60 || s <= 0)
		this->seconde = 0;
}

void Heure::afficher() const
{
	cout << "Heure : ";
	cout << this->heure << ":" << this->minute << ":" << this->seconde << endl;
}

bool Heure::operator>(Heure h)
{
	if (this->heure > h.heure)
		return true;
	else if (this->heure == h.heure)
	{
		if (this->minute > h.minute)
			return true;
		else if (this->minute == h.minute)
		{
			if (this->seconde > h.seconde)
				return true;
			else
				return false;
		}
		else
			return false;
	}
	else
		return false;
}
