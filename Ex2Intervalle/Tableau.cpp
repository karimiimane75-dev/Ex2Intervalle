#include "Tableau.h"
#include<iostream>
#include "TableauBorne.h"
using namespace std;
using namespace tab;
Tableau::Tableau(int t)
{
	this->taille = t;
	this->data = new float[this->taille];
	for (int i = 0; i < this->taille; i++) {
		this->data[i] = 0;
	}
}

Tableau::Tableau(const Tableau& T)
{
	this->taille = T.taille;
	this->data = new float[this->taille];
	for (int i = 0; i < this->taille; i++) {
		T.data[i] = this->data[i];
	}
}

Tableau& Tableau::operator=(const Tableau& T)
{
	
	if (this->taille != T.taille) {
		delete[] this->data;
		this->taille=T.taille;
		this->data = new float[this->taille];
	}
	for (int i = 0; i < this->taille; i++) {
		this->data[i] = T.data[i];
	}
	return*this;
}



void Tableau::remplissage()
{
	cout << "***remplissage de tableau***" << endl;
	for (int i = 0; i < this->taille; i++) {
		cout << "T[" << i << "]=";
		cin >> this->data[i];
	}
}

float& Tableau::operator[](int n)
{
	if (n < 0 || n >= this->taille) {
		cout << "l'indice hors limite" << endl;
		exit(1);
	}
	return this->data[n];
}

void Tableau::afficher() const
{
	cout << "***affichage de tableau***" << endl;
	for(int i = 0; i < this->taille; i++) {
		cout << "T[" << i << "]=" << this->data[i] << endl;
	}
}


Tableau::~Tableau()
{
	delete[] this->data;
}
