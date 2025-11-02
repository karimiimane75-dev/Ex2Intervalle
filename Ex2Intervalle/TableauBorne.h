#pragma once
#include "Tableau.h"
#include<iostream>
using namespace std;
namespace tab {
    class TableauBorne :public Tableau
    {
    private:
        float inf;
        float sup;
    public:
        TableauBorne(int, float, float);
        float operator[](int n);
        void operator()(int i, float f);
        void afficher() const;
        void remplissage();
        ~TableauBorne();
        
    };
}
