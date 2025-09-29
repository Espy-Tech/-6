#include <iostream>
#include <vector>

using namespace std;





int main()
{
	// nombre premier
	/*int a, b = 0;

	cout << "Input a: ";
	cin >> a;

	for (int i = 1;i <= a;i++)
		if (a % i == 0)b++;
	if (b == 2)cout << "Proctoe";else cout << "Ne proctoe"; */

	//La croissance des nombres d'entier se terminant par 0

	/*
	int a, b, j=0;

	cout << "Input a: ";
	cin >> a;

	while (a != 0) {
		cout << "Input b: ";
		cin >> b;

		if (a >= b && b != 0)
			j++;
		a = b;
	}
	if (j== 0)
		cout << " La sequence est croissante";
	else
		cout << "La sequence n'est pas croissante";
	*/

	// Étant donné n nombres réels, trouvez la moyenne arithmétique des éléments en positions paires.


	/*int nombre, paire;

	cout << "entrez un nombre";
	cin >> nombre;
	
	for (int i = 1; i <= arret; i++)
		cout << nombre << "X" << i << "=" << nombre * i << endl;
	*/


	/*	int LIMITE;
		cout << "entrez la limite : ";
		cin >> LIMITE;
		vector<bool> estPremier(LIMITE + 1, true);

		estPremier[0] = estPremier[1] = false;

		for (int i = 2; i * i <= LIMITE; i++) {
			if (estPremier[i]) {
				for (int j = i * i; j <= LIMITE; j += i) {
					estPremier[j] = false;
				}
			}
		}

		cout << "Nombres premiers de 1 a 100:" << endl;
		int compteur = 0;

		for (int i = 2; i <= LIMITE; i++) {
			if (estPremier[i]) {
				cout << i << "\t";
				compteur++;

				if (compteur % 5 == 0) {
					cout << endl;
				}
			}
		}

		cout << "\n\nTotal: " << compteur << " nombres premiers" << endl;

		return 0;

	*/
	int limite;
	cout << "Input limite : ";
	cin >> limite;
	for (int i = 0;i <= limite;i++)
		cout <<"Je veux etre programmeur" << endl;
}