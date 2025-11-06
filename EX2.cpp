#include <iostream>
#include <vector>
#include <string>
using namespace std;


struct Article {
    string nom;
    double prixUnitaire;
    int quantite;
    double tva; 
};

class Facture {
private:
    vector<Article> articles;

public:
    
    void ajouterArticle(const string& nom, double prixUnitaire) {
        Article a{nom, prixUnitaire, 1, 20.0};
        articles.push_back(a);
    }

    
    void ajouterArticle(const string& nom, double prixUnitaire, int quantite) {
        Article a{nom, prixUnitaire, quantite, 20.0}; 
        articles.push_back(a);
    }

    
    void ajouterArticle(const string& nom, double prixUnitaire, int quantite, double tva) {
        Article a{nom, prixUnitaire, quantite, tva};
        articles.push_back(a);
    }

    
    void afficherTotal() const {
        double totalHT = 0.0;
        double totalTTC = 0.0;
        for (const auto& a : articles) {
            double ligneHT = a.prixUnitaire * a.quantite;
            double ligneTTC = ligneHT * (1 + a.tva / 100.0);
            totalHT += ligneHT;
            totalTTC += ligneTTC;
        }
        cout << "Total HT : " << totalHT << " EUR" << endl;
        cout << "Total TTC : " << totalTTC << " EUR" << endl;
    }
};


int main() {
    Facture f;

    
    f.ajouterArticle("Stylo", 1.5);                   
    f.ajouterArticle("Cahier", 3.0, 2);              
    f.ajouterArticle("Sac à dos", 50.0, 1, 10.0);    

    f.afficherTotal();

    return 0;
}
