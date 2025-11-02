#include "Personnel.h"

Personnel::Personnel(int cap) :capacite(cap), nbEmployes(0)
{
	employes = new Employe * [capacite];
	for (int i = 0;i < capacite;i++) {
		employes[i] = nullptr;
	}
}

void Personnel::ajouterEmploye(Employe* e)
{
	if (nbEmployes < capacite) {
		this->employes[nbEmployes] = e;
		nbEmployes++;
	}
	else {
		cout << "Capacite depassee, impossible d'ajouter un employe" << endl;
	}
}

void Personnel::afficherTousLesEmployes() const
{
	cout << "Affichage de tous les personnels de l'entreprise :" << endl;
	for (int i = 0;i < nbEmployes;i++) {
		this->employes[i]->afficher();
	}
}

double Personnel::calculerSommeSalaire() const
{
	double somme = 0;
	for (int i = 0;i < nbEmployes;i++) {
		if (this->employes[i] != nullptr)
		  somme += this->employes[i]->calculerSalaire();
	}
	return somme;
}

Personnel::~Personnel()
{
	cout << "appel du destructeur de Personnel" << endl;
}
