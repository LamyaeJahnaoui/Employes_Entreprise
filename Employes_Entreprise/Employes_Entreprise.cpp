// Employes_Entreprise.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include "Commercial.h"
#include "Employe.h"
#include "Responsable.h"
#include "Personnel.h"
#include <iostream>

int main()
{
    Employe* e1 = new Employe("Alice", "E001", 10);
    Employe* e2 = new Employe("Bob", "E002", 12);
    Responsable* r1 = new Responsable("Charlie", "R001", 15, 3);
    Commercial c1("Lamyae", "EMP564", 567, 5);
    c1.afficher();
    c1.mettreAJourVentes(1500);
    cout << "Nouveau salaire du commercial : " << c1.calculerSalaire() << endl;
    c1.afficher();

    r1->ajouterInferieur(e1);
    r1->ajouterInferieur(e2);

    Personnel personnel(10);
    personnel.ajouterEmploye(e1);
    personnel.ajouterEmploye(e2);
    personnel.ajouterEmploye(r1);
    personnel.ajouterEmploye(&c1);

    personnel.afficherTousLesEmployes();

    cout << "Somme des salaires : " << personnel.calculerSommeSalaire() << endl;

    delete e1;
    delete e2;
    delete r1;

    return 0;
    
       
    
}

