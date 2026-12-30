
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int valore(int carte[], int n)
{
    int somma = 0;
    int assi = 0;

    for (int i = 0; i < n; i++)
    {
        somma = somma + carte[i];

        if (carte[i] == 1)
        {
            assi++;
        }
    }

    while (assi > 0 && somma + 10 <= 21)
    {
        somma = somma + 10;
        assi--;
    }

    return somma;
}

int main()
{
    int punti = 100;
    int puntata;
    int carta1, carta2, carta3;
    int dealer1, dealer2;
    int mano[2][12];
    int somma_mano[2];
    int puntate[2];
    int cont_carte[2];
    int mani;
    int scelta;
    int totale_dealer;

    char inizio = 's';
    char hit_stay;

    srand(time(NULL));

    while (inizio == 's' && punti > 0)
    {
        cout << "\npunti: " << punti << endl;
        cout << "quanto vuoi puntare? ";
        cin >> puntata;

        if (puntata <= 0 || puntata > punti)
        {
            cout << "puntata non valida" << endl;
            continue;
        }

        punti = punti - puntata;

        mani = 1;

        puntate[0] = puntata;
        cont_carte[0] = 2;

        carta1 = rand() % 10 + 1;
        carta2 = rand() % 10 + 1;
        dealer1 = rand() % 10 + 1;

        mano[0][0] = carta1;
        mano[0][1] = carta2;

        somma_mano[0] = valore(mano[0], cont_carte[0]);

        cout << "prima carta: " << carta1 << endl;
        cout << "seconda carta: " << carta2 << endl;
        cout << "carta dealer: " << dealer1 << endl;
        cout << "la tua mano: " << somma_mano[0] << endl;

        if (carta1 == carta2 && punti >= puntata)
        {
            cout << "vuoi fare split? (1 si / 0 no): ";
            cin >> scelta;

            if (scelta == 1)
            {
                mani = 2;

                punti = punti - puntata;
                puntate[1] = puntata;

                mano[1][0] = carta2;
                mano[0][1] = rand() % 10 + 1;
                mano[1][1] = rand() % 10 + 1;

                cont_carte[0] = 2;
                cont_carte[1] = 2;

                somma_mano[0] = valore(mano[0], cont_carte[0]);
                somma_mano[1] = valore(mano[1], cont_carte[1]);

                cout << "prima mano: " << somma_mano[0] << endl;
                cout << "seconda mano: " << somma_mano[1] << endl;
            }
        }

        for (int i = 0; i < mani; i++)
        {
            cout << "\nmano " << i + 1 << endl;

            while (somma_mano[i] <= 21)
            {
                cout << "hai " << somma_mano[i] << endl;
                cout << "h carta, s stare, d double: ";
                cin >> hit_stay;

                if (hit_stay == 'h')
                {
                    carta3 = rand() % 10 + 1;

                    mano[i][cont_carte[i]] = carta3;
                    cont_carte[i]++;

                    somma_mano[i] = valore(mano[i], cont_carte[i]);

                    cout << "carta: " << carta3 << endl;
                }
                else if (hit_stay == 'd')
                {
                    if (cont_carte[i] == 2 && punti >= puntate[i])
                    {
                        punti = punti - puntate[i];
                        puntate[i] = puntate[i] * 2;

                        carta3 = rand() % 10 + 1;

                        mano[i][cont_carte[i]] = carta3;
                        cont_carte[i]++;

                        somma_mano[i] = valore(mano[i], cont_carte[i]);

                        cout << "double, carta: " << carta3 << endl;
                    }
                    else
                    {
                        cout << "non puoi fare double" << endl;
                        continue;
                    }

                    break;
                }
                else if (hit_stay == 's')
                {
                    break;
                }
                else
                {
                    cout << "scelta sbagliata" << endl;
                }
            }

            cout << "totale mano: " << somma_mano[i] << endl;
        }

        if (somma_mano[0] <= 21 || (mani == 2 && somma_mano[1] <= 21))
        {
            cout << "\nil dealer gira le carte..." << endl;

            totale_dealer = dealer1;

            while (totale_dealer < 17)
            {
                dealer2 = rand() % 10 + 1;
                totale_dealer = totale_dealer + dealer2;

                cout << "dealer pesca: " << dealer2 << endl;
            }

            cout << "dealer: " << totale_dealer << endl;
        }
        else
        {
            totale_dealer = dealer1;
        }

        for (int i = 0; i < mani; i++)
        {
            cout << "\nmano " << i + 1 << ": ";

            if (somma_mano[i] > 21)
            {
                cout << "hai sballato" << endl;
            }
            else if (totale_dealer > 21 || somma_mano[i] > totale_dealer)
            {
                cout << "hai vinto" << endl;
                punti = punti + puntate[i] * 2;
            }
            else if (somma_mano[i] == totale_dealer)
            {
                cout << "pareggio" << endl;
                punti = punti + puntate[i];
            }
            else
            {
                cout << "hai perso" << endl;
            }
        }

        cout << "\npunti rimasti: " << punti << endl;

        if (punti > 0)
        {
            cout << "ancora? (s/n): ";
            cin >> inizio;
        }
    }

    cout << "\nfine partita, punti: " << punti << endl;

    return 0;
}
