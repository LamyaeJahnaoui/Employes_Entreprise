#include "Employe.h"


float Employe::valpoint = 4.5;
Employe::Employe(string n, string m, double i):nom(n),matricule(m),indiceSalaire(i)
{
}

void Employe::afficher() const
{
	cout << "Affichage Employe : " << endl;
	cout << "Nom : " << this->nom << endl;
	cout << "Matricule : " << this->matricule << endl;
	cout << "Indice Salarial : " << this->indiceSalaire << endl;
	cout << "Salaire : " << this->calculerSalaire() << endl;
}




double Employe::calculerSalaire() const
{
	return indiceSalaire* valpoint;
}

Employe::~Employe()
{
	cout << "appel du destructeur de Employe" << endl;
}
