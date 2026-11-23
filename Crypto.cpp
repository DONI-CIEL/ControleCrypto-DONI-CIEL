/// @file Crypto.cpp 
/// @brief STS CIEL Branly Module Cyber sur la cryptographie
/// @details Pour GitHub Classroom
/// @author SD
/// @version 0.2 - Visual Studio 2022
/// @date 30/10/2026

#include <iostream>
#include "fctChiffre.h"

using namespace std;

int main()
{
	std::locale::global(std::locale("fr-FR"));		// pour les accents
	// Déclarion des variables
	char choix = '1';
	char masqueC[MAX];		// masque utilisé (chaine de char)
	char mesClairC[MAX];	// message (chaine de char) 
	char mesChifC[MAX];		// message chiffré (chaine de char)
	int cle=0;				// Clé
	size_t tailleMessage=0;	// taille d'un message en string

	// Menu
	
	cout << "--- CHIFFRE DE CESAR ---" << endl;
	cout << "1. Chiffrer un message" << endl;
	cout << "2. Dechiffrer un message" << endl;
	cout << "3. Dechiffrer un mdp Cisco (Type 7)" << endl;
	cout << "Votre choix : ";
	cin >> choix;

	switch (choix)
	{
	case '1':
		cout << "Entrez la cle (decalage entre 1 et 25) : ";
		cin >> cle;

		cout << "Entrez le message en clair (minuscules) : ";
		cin.ignore(); // Supprime le \0 ou \n restant dans le tampon avant le getline
		cin.getline(mesClairC, sizeof(mesClairC)); // Permet de saisir des espaces

		// Appel de la fonction de chiffrement
		ChiffreCesarC(mesClairC, mesChifC, cle);

		cout << "Message chiffre : " << mesChifC << endl;
		break;

	case '2':
		cout << "Entrez la cle (decalage entre 1 et 25) : ";
		cin >> cle;

		cout << "Entrez le message chiffre (minuscules) : ";
		cin.ignore();
		cin.getline(mesChifC, sizeof(mesChifC));

		DechiffreCesarC(mesChifC, mesClairC, cle);

		cout << "Message en clair : " << mesClairC << endl;
		break;

	case '3':
		cout << "Entrez le mot de passe chiffre Cisco Type 7 : ";
		cin >> mesChifC;

		// Appel de la fonction de déchiffrement Type 7
		DechiffreCode7(mesChifC, mesClairC);
		break;

	default:
		cout << "Choix invalide." << endl;
		break;
	}

	return EXIT_SUCCESS;
}