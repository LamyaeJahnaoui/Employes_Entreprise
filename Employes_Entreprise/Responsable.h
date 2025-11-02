#pragma once
#include "Employe.h"

class Responsable :
    public Employe
{
private:
	Employe** inferieurs;
	int capacite;
	int nbInferieurs;
public:
	Responsable(string n, string m, double i, int capacite);
	void ajouterInferieur(Employe* e);
	void afficherInferieursDirects() const;
	void afficherInferieurs() const;
	~Responsable();
};

