#include "TableauBorne.h"
#include "Tableau.h"
#include<iostream>
using namespace std;
using namespace tab;
TableauBorne::TableauBorne(int t, float i, float s):Tableau(t)
{
	this->inf = i;
	this->sup = s;
}

float TableauBorne::operator[](int n)
{
	if (n < 0 || n >= this->taille) {
		cout << "l'indice hors limite" << endl;
		exit(1);
	}
	return this->data[n];
}

void TableauBorne::operator()(int i, float f)
{
	if (i < 0 || i > this->taille) {
		cout << "l'indice hors limite" << endl;
		exit(1);
	}
	if (f < this->inf || f > this->sup) {
		cout << "la valeure hors borne" << endl;
		exit(1);
	}
	this->data[i] = f;

}

void TableauBorne::afficher()const
{
	cout << "***affichage de tableau bornee***" << endl;
	Tableau::afficher();
	cout << "inf est:" << this->inf << endl;
	cout << "sup est:" << this->sup << endl;
}
void TableauBorne::remplissage()
{
	cout << "***remplissage de tableau bornee***" << endl;
	Tableau::remplissage();
	for (int i = 0; i < this->taille; i++) {
		if (this->data[i] < inf || this->data[i] > sup)
			cout << "valeur hors bornes:" << this->data[i] << endl;
	}
}

TableauBorne::~TableauBorne()
{
	cout << "call for tableau borne destrector" << endl;
}

