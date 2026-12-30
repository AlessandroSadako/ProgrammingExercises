
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    int punti = 100;
    int puntata;
    int rullo1, rullo2, rullo3;
    int vincita;
    int moltiplicatore;
    char scelta = 's';

    srand(time(NULL));

    while (punti > 0 && scelta == 's')
    {
        moltiplicatore = 0;
        vincita = 0;

        cout << "\n--------------------" << endl;
        cout << "SLOT MACHINE" << endl;
        cout << "punti: " << punti << endl;

        cout << "quanto vuoi puntare? ";
        cin >> puntata;

        if (puntata <= 0 || puntata > punti)
        {
            cout << "puntata non valida" << endl;
            continue;
        }

        punti = punti - puntata;

        rullo1 = rand() % 5;
        rullo2 = rand() % 5;
        rullo3 = rand() % 5;

        cout << "\n" << rullo1 << " | " << rullo2 << " | " << rullo3 << endl;

        if (rullo1 == rullo2 && rullo2 == rullo3)
        {
            if (rullo1 == 4)
            {
                moltiplicatore = 10;
            }
            else if (rullo1 == 2)
            {
                moltiplicatore = 7;
            }
            else if (rullo1 == 3)
            {
                moltiplicatore = 5;
            }
            else
            {
                moltiplicatore = 4;
            }
        }
        else if (rullo1 == rullo2 || rullo1 == rullo3 || rullo2 == rullo3)
        {
            moltiplicatore = 2;
        }

        vincita = puntata * moltiplicatore;

        if (moltiplicatore > 0)
        {
            cout << "hai vinto x" << moltiplicatore << endl;
            cout << "vincita: " << vincita << endl;

            punti = punti + vincita;
        }
        else
        {
            cout << "hai perso!" << endl;
        }

        cout << "punti rimasti: " << punti << endl;

        if (punti > 0)
        {
            cout << "vuoi giocare ancora? (s/n): ";
            cin >> scelta;
        }
    }

    cout << "\npartita terminata!" << endl;
    cout << "punti finali: " << punti << endl;

    return 0;
}
