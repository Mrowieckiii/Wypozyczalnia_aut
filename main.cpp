#include <iostream>
#include  <string>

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
    

};
