// Date_Et_Heure.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include "DateHeure.h"

int main()
{
    Heure h1(12, 44, 12);
    h1.afficher();

    Heure h2(9, 44, 10);
    h2.afficher();

    if (h1.operator>(h2) == true)
        cout << "true" << endl;
    else
        cout << "false" << endl;
 
    
    DateHeure h3(22, 44, 12, 30, 9, 2009);
    h3.afficher();

    DateHeure h4(22, 44, 10, 30, 6, 2009);
    h4.afficher();

    if (h3.operator>(h4) == true)
        cout << "true" << endl;
    else
        cout << "false" << endl;
   
}

// Exécuter le programme : Ctrl+F5 ou menu Déboguer > Exécuter sans débogage
// Déboguer le programme : F5 ou menu Déboguer > Démarrer le débogage

// Astuces pour bien démarrer : 
//   1. Utilisez la fenêtre Explorateur de solutions pour ajouter des fichiers et les gérer.
//   2. Utilisez la fenêtre Team Explorer pour vous connecter au contrôle de code source.
//   3. Utilisez la fenêtre Sortie pour voir la sortie de la génération et d'autres messages.
//   4. Utilisez la fenêtre Liste d'erreurs pour voir les erreurs.
//   5. Accédez à Projet > Ajouter un nouvel élément pour créer des fichiers de code, ou à Projet > Ajouter un élément existant pour ajouter des fichiers de code existants au projet.
//   6. Pour rouvrir ce projet plus tard, accédez à Fichier > Ouvrir > Projet et sélectionnez le fichier .sln.
