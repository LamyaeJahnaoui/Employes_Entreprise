#include "Commercial.h"

Commercial::Commercial(string n, string m, double i, float tauxcommission):Employe(n, m, i)
{
	this->ventesMoisDernier = 0;
	this->tauxCommission = tauxcommission;
}

double Commercial::mettreAJourVentes(double ventes)
{
	ventesMoisDernier = ventes;
	return ventesMoisDernier;
}

double Commercial::calculerSalaire() const
{
	double fixe = Employe::calculerSalaire();
	double interets = ventesMoisDernier * tauxCommission/100;
	return fixe + interets;
}

void Commercial::afficher() const
{
	cout << "Affichage Commercial : " << endl;
	Employe::afficher();
	cout << "Ventes du mois dernier : " << this->ventesMoisDernier << endl;
	cout << "Taux de commission : " << this->tauxCommission <<"%" << endl;
}

Commercial::~Commercial()
{
	cout << "appel du destructeur de Commercial" << endl;
}