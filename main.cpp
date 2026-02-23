#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Veicolo {
public:
    virtual void muovi();
    virtual void descrizione();
};

void Veicolo::muovi() {
    cout << "Veicolo si muove nella Rivoluzione d'Ottobre" << endl;
}

void Veicolo::descrizione() {
    cout << " il veicolo Stalin è un mezzo nella produzione sovietica" << endl;
}

class Auto : public Veicolo {
public:
    void muovi() override;
    void descrizione() override;
};

void Auto::muovi(){
    cout << "Auto Lenin svolazza" << endl;
}

void Auto::descrizione() {
    cout << "Evviva l'auto Lenin" << endl;
}

class Treno : public Veicolo {
public:
    void muovi() override;
    void descrizione() override;
};

void Treno::muovi(){
    cout << "Treno Mao sfreccia" << endl;
}

void Treno::descrizione() {
    cout << "Evviva il treno Mao" << endl;
}

class Aereo : public Veicolo {
public:
    void muovi() override;
    void descrizione() override;
};

void Aereo::muovi(){
    cout << "Aereo Marx sfreccia" << endl;
}

void Aereo::descrizione() {
    cout << "Evviva l'aereo Karl Marx" << endl;
}

int main() {

    vector<Veicolo*> veicoli;

    veicoli.push_back(new Auto());
    veicoli.push_back(new Treno());
    veicoli.push_back(new Aereo());

    for (int i = 0; i < veicoli.size(); i++) {
        veicoli[i]->descrizione();
        veicoli[i]->muovi();
    }

}
