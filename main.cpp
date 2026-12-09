#include <iostream>
#include  <string>
#include <vector>

using namespace std;

class Pojazd {
private:
    string marka;
    string model;
    double stawka;
    bool dostepnosc;

public:
    Pojazd(){
        marka = "";
        model = "";
        stawka = 0.00;
        dostepnosc = true;
    }

    Pojazd(string mr, string mo, double s) {
        marka= mr;
        model = mo;
        dostepnosc = true;
        if (s < 0) {
            stawka = 0.00;
        }else {
            stawka = s;
        }
    }

    Pojazd(const Pojazd& inny) {
        model = inny.model;
        marka = inny.marka;
        stawka = inny.stawka;
        dostepnosc = inny.dostepnosc;
    }

    string getModel()const {
        return model;
    }

    string getMarka()const {
        return marka;
    }

    double getStawka()const {
        return stawka;
    }

    bool getDostepnosc()const {
        return dostepnosc;
    }

    void setStawka(double nowaStawka) {
        if (nowaStawka < 0) {
            stawka = 0.00;
        }else {
            stawka = nowaStawka;
        }
    }

    void wypozycz() {
        dostepnosc = false;
    }

    void zwroc() {
        dostepnosc = true;
    }

    double kosztWynajmu(int dni) const{
        if (dni <= 0 ) {
            return  0.00;
        }else {
            return stawka * dni;
        }
    }


    bool operator==(const Pojazd& inny) const {
        return marka == inny.marka && model == inny.model && stawka == inny.stawka;
    }

    friend ostream& operator<<(ostream& out, const Pojazd& p) {
        out << "|Marka: " << p.marka << " | Model: " << p.model << " |Stawka: " << p.stawka << " zł" << endl;
        if (p.dostepnosc) {
            out << "Dostępny";
        }else {
            out << "Niedostępny";
        }
        return out;
    }
};

class Wypozyczalnia {
private:
    string nazwa;
    vector<Pojazd> flota;

public:

    Wypozyczalnia(string n) {
        nazwa = n;
    }

    void dodajPojazd(const Pojazd& p) {
        flota.push_back(p);
    }


    friend ostream& operator<<(ostream& out, const Wypozyczalnia& w) {
        out<< " Wypozyczalnia: "<<  w.nazwa ;
        for (int i = 0; i < w.flota.size(); i++) {
            out<< w.flota[i] << endl;
        }

        return out;
    }
    

};


int Main() {
    Wypozyczalnia w("SzybkiRent");

    Pojazd auto1("Mercedes ", "Amg 45a", 300);
    w.dodajPojazd(auto1);

    w.dodajPojazd(Pojazd("Bmw", "E46" , 150));

    cout << w << endl;

    return 0;


}