#include <iostream>
#include <iomanip>
using namespace std;

const int nn = 3;
const int ns = 3;

class student {
private:
    string Id, emri, mbiemri;
    int nota[nn];
    string Lendet[3] = { "matematika1","fizika1","inxhinjeri elektrike" };
public:
    student();
    void shtyp();
    int nrP();
    double nMes();
    int nrS();
};

int main()
{
    student studenti[ns];
    for (int i = 0;i < ns;i++)
        studenti[i].shtyp();

    return 0;
};

student::student() {
    cout << "\n";
    cout << "Id.......:"; cin >> Id;
    cout << "Emri.....:"; cin >> emri;
    cout << "Mbiemri..:"; cin >> mbiemri;
    for (int i = 0; i < nn; i++)
    {
        cout << Lendet[i] << "  nota[" << i + 1 << "]=";
        cin >> nota[i];
        if (nota[i] < 5 || nota[i]>10)
        {
            cout << "gabim! Provo perseri\n";
            i--;
        }
    }
    cout << "\n\n";
}

void student::shtyp() {
    cout << "Shtypja e te dhenave\n";
    cout << "Emri.....:" << emri << "\n";
    cout << "Mbiemri..:" << mbiemri << "\n";
    for (int i = 0; i < nn; i++)
    {
        cout << setw(20) << Lendet[i] << "  nota[" << i + 1 << "]=" << nota[i] << "\n";
    }
    cout << "provime te kaluara me sukses: nrP=" << nrP() << "\n";
    cout << "nota mesatare e studentit: nMes=" << setprecision(3) << nMes() << "\n";
    if (nrS() == 0) {
        cout << "Urime ke kaluar kete semester";
    }
    else {
        cout << "Nuk ke kaluar kete semester";
    }
    cout << "\n\n";
}

int student::nrP() {
    int np = 0;
    for (int i = 0;i < nn;i++) {
        if (nota[i] > 5)
            np++;
    }
    return np;
}

double student::nMes()
{
    double nmes = 0, s = 0;
    for (int i = 0;i < nn;i++) {
        if (nota[i] > 5) {
            s = s + nota[i];
        }
    }
    if (nrP() != 0) {
        nmes = s / nrP();
    }
    return nmes;
}

int student::nrS() {
    nrP();
    int numS = 0;
    if (nrP() < 2) {
        numS++;
    }
    return numS;
}