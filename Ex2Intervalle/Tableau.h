#pragma once
#include<iostream>
using namespace std;
namespace tab {
	class Tableau
	{
	protected:
		float* data;
		int taille;
	public:
		
		Tableau(int);
		Tableau(const Tableau& T);
		Tableau& operator=(const Tableau& T) ;
		float& operator[](int n);// version modifiable
		void remplissage();
		void afficher() const;
		~Tableau();

	};
}
