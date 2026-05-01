#include <iostream>
#include <string>

using namespace std;
struct Tache
{
    string titre;
    bool terminee;
};
void ajouterTache(Tache todo[], int &nbTaches)
{
    if (nbTaches >= 30)
    {
        cout << "La liste est pleine.\n";
        return;
    }

    // CETTE LIGNE EST LA CLÉ : Elle vide le tampon jusqu'au prochain Entrée
    cin.ignore(1000, '\n'); 

    cout << "Titre de la tache : ";
    getline(cin, todo[nbTaches].titre);
    
    todo[nbTaches].terminee = false;
    nbTaches++;
}
void afficherTaches(Tache todo[], int nbTaches)
{
    for (int i = 0; i < nbTaches; i++)
    {
        cout << i + 1 << ". " << todo[i].titre
             << " - " << (todo[i].terminee ? "Terminee" : "En cours") << endl;
    }
}
void marquerTerminee(Tache todo[], int nbTaches)
{
    int num;
    cout << "Numero de la tache : ";
    cin >> num;
    if (num >= 1 && num <= nbTaches)
    {
        todo[num - 1].terminee = true;
    }
}
void supprimerTache(Tache todo[], int &nbTaches)
{
    int num;
    cout << "Numero de la tache a supprimer : ";
    cin >> num;
    if (num >= 1 && num <= nbTaches)
    {
        for (int i = num - 1; i < nbTaches - 1; i++)
        {
            todo[i] = todo[i + 1];
        }
        nbTaches--;
    }
}
int main()
{
    Tache todo[30];
    int nbTaches = 0;
    int choix;
    do
    {
        cout << "1. Ajouter une tache\n";
        cout << "2. Afficher les taches\n";
        cout << "3. Marquer comme terminee\n";
        cout << "4. Supprimer une tache\n";
        cout << "0. Quitter\n";
        cin >> choix;
        switch (choix)
        {
        case 1:
            ajouterTache(todo, nbTaches);
            break;
        case 2:
            afficherTaches(todo, nbTaches);
            break;
        case 3:
            marquerTerminee(todo, nbTaches);
            break;
        case 4:
            supprimerTache(todo, nbTaches);
            break;
        }
    } while (choix != 0);
    return 0;
}
