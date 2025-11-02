// Ex2Intervalle.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include"Tableau.h"
#include"TableauBorne.h"
#include<iostream>
using namespace std;
using namespace tab;
int main()
{
    Tableau T1(5);
    T1.remplissage();
  
    Tableau* T2 = new Tableau(7);
    *T2 = T1;
    T1[2] = 8.7;
    T1.afficher();

    TableauBorne B1(4, 0, 6);
    B1.remplissage();
    B1(3, 12.33);
    B1.afficher();

    delete T2;

    
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
