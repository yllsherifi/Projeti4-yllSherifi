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
    string emriPlote();
};

void renditSipasMesatares(student s[], int n);

int main()
{
    student studenti[ns];
    for (int i = 0;i < ns;i++)
        studenti[i].shtyp();

    renditSipasMesatares(studenti, ns);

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
    cout << "Id.......:" << Id << "\n";
    cout << "Emri.....:" << emri << "\n";
    cout << "Mbiemri..:" << mbiemri << "\n";
    for (int i = 0; i < nn; i++)
    {
        cout << setw(20) << Lendet[i] << "  nota[" << i + 1 << "]=" << nota[i] << "\n";
    }
    cout << "provime te kaluara me sukses: " << nrP() << "\n";
    cout << "nota mesatare e studentit: " << setprecision(3) << nMes() << "\n";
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

string student::emriPlote() {
    return emri + " " + mbiemri;
}

// Rendit studentet nga mesatarja me e larte te ajo me e ulet
void renditSipasMesatares(student s[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int max = i;
        for (int j = i + 1; j < n; j++) {
            if (s[j].nMes() > s[max].nMes())
                max = j;
        }
        if (max != i)
            swap(s[i], s[max]);
    }

    cout << "Renditja sipas mesatares\n";
    for (int i = 0; i < n; i++) {
        cout << i + 1 << ". " << s[i].emriPlote() << " - " << setprecision(3) << s[i].nMes() << "\n";
    }
}
