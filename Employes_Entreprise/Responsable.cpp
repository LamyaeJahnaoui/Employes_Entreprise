#include "Responsable.h"

Responsable::Responsable(string n, string m, double i, int capacite):Employe(n, m, i)
{
	this->capacite = capacite;
	this->nbInferieurs = 0; // pas d'inferieurs au debut
	inferieurs = new Employe * [capacite];
	for (int i = 0;i < capacite;i++) {
		inferieurs[i] = nullptr;
	}
}

void Responsable::ajouterInferieur(Employe* e)
{
	if (nbInferieurs < capacite) {
		this->inferieurs[nbInferieurs] = e;
		nbInferieurs++;
	}
	else {
		cout << "Capacite depassee, impossible d'ajouter un inferieur" << endl;
	}
}

void Responsable::afficherInferieursDirects() const
{
	cout<<"Affichage des inferieurs directs du responsable :" << endl;
	for (int i = 0;i < nbInferieurs;i++) {
		this->inferieurs[i]->afficher();
	}
}

void Responsable::afficherInferieurs() const
{
	cout << "Affichage des inferieurs directs et indirects du responsable :" << endl;
	for (int i = 0;i < nbInferieurs;i++) {
		this->inferieurs[i]->afficher();
		// afficher les inferieurs indirects si l'inferieur est un responsable?
	}
}

Responsable::~Responsable()
{
	delete[] inferieurs;
}




