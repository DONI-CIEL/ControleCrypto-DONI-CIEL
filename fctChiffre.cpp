#include "fctChiffre.h"
#include <cstring>  // Pour strlen
#include<iostream>
using namespace std;

void ChiffreCesarC(const char* const messageClair, char* const messageChif, const int cle)
{
	// Pour chaque lettre du message en clair :
	int i = 0;
	while (messageClair[i] != '\0') {

		// SI la lettre est un espace alors
		if (messageClair[i] == ' ') {
			// La lettre chiffrée reste un espace
			messageChif[i] = ' ';
		}
		// SINON
		else if (messageClair[i] >= 'a' && messageClair[i] <= 'z') {
			// Attribuer un nombre à la lettre correspondant à son rang dans l'alphabet de 0 à 25
			int rang = messageClair[i] - 'a';

			// Additionner ce nombre avec la valeur de la clé
			// Calculer le reste de la division par 26 (modulo 26)
			int nouveauRang = (rang + cle) % 26;

			// Traduire le nombre trouvé par la lettre correspondante
			messageChif[i] = nouveauRang + 'a';
		}
		// Fin SI

		i++;
	}
	// Fin POUR

	// Marquer la fin de la chaîne de caractères chiffrée
	messageChif[i] = '\0';
}


void DechiffreCesarC(const char* const messageChif, char* const messageClair, const int cle)
{
	// POUR CHAQUE lettre du message chiffré :
	int i = 0;
	while (messageChif[i] != '\0') {

		// SI la lettre est un espace alors
		if (messageChif[i] == ' ') {
			// La lettre en clair reste un espace
			messageClair[i] = ' ';
		}
		// SINON
		else if (messageChif[i] >= 'a' && messageChif[i] <= 'z') {
			// Attribuer un nombre à la lettre correspondant à son rang dans l'alphabet de 0 à 25
			int rang = messageChif[i] - 'a';

			// Soustraire la valeur de la clé à ce nombre
			// Ajouter 26 pour ne pas avoir de nombre négatif
			// Calculer le reste de la division par 26 (modulo 26)
			int nouveauRang = (rang - cle + 26) % 26;

			// Traduire le nombre trouvé par la lettre correspondante
			messageClair[i] = nouveauRang + 'a';
		}
		// Fin SI

		i++;
	}
	// Fin POUR

	// Marquer la fin de la chaîne de caractères en clair
	messageClair[i] = '\0';

}

void ForceBruteC(const char* const message)
{
	// A completer

}

void AnalyseFreqC(const char* const messageChif)
{
	// A completer

}

string ChiffreCesarS(const string messageClair, const int cle)
{
	// Supplément
	return string();

}

string DechiffreCesarS(const string messageChif, const int cle)
{
	// Supplément
	return string();
}

void ForceBruteS(const string message)
{
	// Supplément

}

void AnalyseFreqS(const string messageChif)
{
	// Supplément

}

void MasqueJetable(const char* const messageIn, const char* const masque, char* const messageOut)
{
	// A completer

}

void ChiffreVigenere(const char* const messageClair, char* const messageChif, const char* const cle)
{
	// A completer

}

void DechiffreVigenere(const char* const messageChif, char* const messageClair, const char* const cle)
{
	// A completer

}

void DechiffreCode7(const char* const mdpChifH, char* const mdpClair)
{
	// A completer

}

/////////////////////////////////////////////////////////////

void AfficherTabCharEnHexa(const char* const tabChar)
{
	for (unsigned int ind = 0; ind < strlen(tabChar); ind++)
	{
		if ((unsigned char)tabChar[ind] < 0x10) cout << 0;
		cout << hex << (unsigned int)(unsigned char)tabChar[ind] << " ";
	}
	cout << endl;
}

void ConvertirHexChar(const char* const tabH, char* const tabO)
{
	for (unsigned int ind = 0; ind < strlen(tabH) / 2; ind++)
	{
		tabO[ind] = 16 * ((tabH[2 * ind] >= 'A') ? (tabH[2 * ind] - 'A' + 10) : (tabH[2 * ind] - '0')) +
			((tabH[2 * ind + 1] >= 'A') ? (tabH[2 * ind + 1] - 'A' + 10) : (tabH[2 * ind + 1] - '0'));
	}
	tabO[strlen(tabH) / 2] = 0;
	return;
}


