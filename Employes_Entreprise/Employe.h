#pragma once
using namespace std;
#include <iostream>

class Employe
{
private:
	string nom;
	string matricule;
	double indiceSalaire;
	static float valpoint; //a definir dans le fichier cpp
public:
	Employe(string n, string m, double i);
	void afficher()const;
	double calculerSalaire()const;
	~Employe();
};

