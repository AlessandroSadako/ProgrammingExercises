
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void lancio_dado(int &dado)
{
    dado = rand() % 6 + 1;
}

int main()
{
    int attacco;
    int difesa;
    int dado = 0;

    srand(time(NULL));

    cout << "inserisci il numero di truppe attaccanti: " << endl;
    cin >> attacco;

    cout << "inserisci il numero di truppe difendenti: " << endl;
    cin >> difesa;

    if (attacco <= 0 || difesa <= 0)
    {
        cout << "numero di truppe non valido" << endl;
        return 0;
    }

    while (attacco > 0 && difesa > 0)
    {
        cout << "--------------------" << endl;
        cout << "turno attaccante!" << endl;

        for (int i = 0; i < attacco && difesa > 0; i++)
        {
            lancio_dado(dado);

            if (dado >= 5)
            {
                difesa = difesa - 1;
            }
        }

        cout << "la difesa ha: " << difesa << " punti" << endl;

        if (difesa <= 0)
        {
            break;
        }

        cout << "--------------------" << endl;
        cout << "turno difensore!" << endl;

        for (int i = 0; i < difesa && attacco > 0; i++)
        {
            lancio_dado(dado);

            if (dado >= 5)
            {
                attacco = attacco - 1;
            }
        }

        cout << "l'attacco ha: " << attacco << " punti" << endl;
        cout << "--------------------" << endl;
    }

    if (attacco > 0)
    {
        cout << "ATTACCO VINCE! -------------------" << endl;
    }
    else
    {
        cout << "DIFESA VINCE! -------------------" << endl;
    }

    return 0;
}
