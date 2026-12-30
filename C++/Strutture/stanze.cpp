
#include <iostream>
#include <cstring>
using namespace std;

struct stanza
{
    int num_stanza;
    char nome[20];
};

void assegna_stanza(stanza h[10])
{
    for (int i = 0; i < 10; i++)
    {
        h[i].num_stanza = 100 + i;
        strcpy(h[i].nome, "");
    }
}

void stampa_libere(stanza h[10])
{
    cout << "\nstanze libere:\n";

    for (int i = 0; i < 10; i++)
    {
        if (strcmp(h[i].nome, "") == 0)
        {
            cout << h[i].num_stanza << endl;
        }
    }
}

bool inserisci_ospite(stanza h[10])
{
    int x;

    cout << "\ninserisci stanza: ";
    cin >> x;

    for (int i = 0; i < 10; i++)
    {
        if (h[i].num_stanza == x)
        {
            if (strcmp(h[i].nome, "") != 0)
            {
                cout << "stanza occupata\n";
                return false;
            }

            cout << "nome inquilino: ";
            cin.ignore();
            cin.getline(h[i].nome, 20);

            cout << "stanza prenotata\n";
            return true;
        }
    }

    cout << "stanza non esistente\n";
    return false;
}

void stampa_inquilini(stanza h[10])
{
    cout << "\nstanze:\n";

    for (int i = 0; i < 10; i++)
    {
        cout << h[i].num_stanza << " - ";

        if (strcmp(h[i].nome, "") == 0)
        {
            cout << "libera";
        }
        else
        {
            cout << h[i].nome;
        }

        cout << endl;
    }
}

int main()
{
    stanza h[10];

    assegna_stanza(h);

    int cont = 0;

    while (cont < 3)
    {
        stampa_libere(h);

        if (inserisci_ospite(h))
        {
            cont++;
        }
    }

    stampa_inquilini(h);

    return 0;
}
