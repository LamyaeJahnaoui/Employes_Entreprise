#pragma once
#include "Employe.h"

class Commercial :
	public Employe
{
private:
	double ventesMoisDernier;
	float tauxCommission;
public:
	Commercial(string n, string m, double i,  float tauxcommission);
	double mettreAJourVentes(double ventes);
	double calculerSalaire()const;
	void afficher()const;
	~Commercial();

};

