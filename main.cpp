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
        dostepnosc = false;
    }

    Pojazd(string mr, string mo, double s) {
        mr = "Mercedes";
        mo = "amg a45";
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

    

};