#include <iostream>
#include <string>
using namespace std;

class CompteBancaire {
private:
    double solde;
    string codeSecret;

public:
    
    CompteBancaire() : solde(0.0), codeSecret("0000") {
        cout << "Compte créé avec solde initial 0.0 EUR et code par défaut." << endl;
    }

    
    CompteBancaire(double s, const string& code = "0000") : solde(s), codeSecret(code) {
        cout << "Compte créé avec solde initial " << solde << " EUR." << endl;
    }

    
    void afficherSolde() const {
        cout << "Solde actuel : " << solde << " EUR" << endl;
    }

    
    bool retrait(double montant) {
        if (montant <= 0) {
            cout << "Montant invalide." << endl;
            return false;
        }
        if (montant > solde) {
            cout << "Solde insuffisant." << endl;
            return false;
        }
        solde -= montant;
        cout << "Retrait de " << montant << " EUR effectué." << endl;
        return true;
    }

    
    bool retrait(double montant, const string& code) {
        if (code != codeSecret) {
            cout << "Code incorrect." << endl;
            return false;
        }
        return retrait(montant); 
    }
};


int main() {
    CompteBancaire c1;                      
    CompteBancaire c2(500.0, "1234");       

    cout << endl << "Affichage des soldes :" << endl;
    c1.afficherSolde();
    c2.afficherSolde();

    cout << endl << "Tests de retrait :" << endl;
    c1.retrait(50.0);                        
    c2.retrait(100.0);                        
    c2.retrait(50.0, "0000");                 
    c2.retrait(50.0, "1234");                 

    cout << endl << "Soldes après retraits :" << endl;
    c1.afficherSolde();
    c2.afficherSolde();

    return 0;
}
