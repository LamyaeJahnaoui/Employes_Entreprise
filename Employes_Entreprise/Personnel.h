#pragma once
#include "Employe.h"

class Personnel
{
	private:
	Employe** employes;
	int capacite;
	int nbEmployes;
public:
	Personnel(int capacite);
	void ajouterEmploye(Employe* e);
	void afficherTousLesEmployes() const;
	double calculerSommeSalaire() const;
	~Personnel();
};

