#include <bits/stdc++.h>

using namespace std;

bool ehPrimo(int n) {
	if (n < 2) return false;
	if (n == 2) return true;
	if (n % 2 == 0) return false;

	int limite = sqrt(n);
	for (int i = 3; i <= limite; i += 2) {
		if (n % i == 0) {
			return false;
		}
	}
	return true;
}

int main() {

	int peso;
	if (cin >> peso) {
		int primosEncontrados = 0;
		int velocidade = 0;
		int atual = peso;


		while (primosEncontrados < 10) {
			if (ehPrimo(atual)) {
				velocidade += atual;
				primosEncontrados++;
			}
			atual++;
		}


		int distancia = 60000000;
		int horas = distancia / velocidade;
		int dias = horas / 24;

		cout << velocidade << " km/h\n";
		cout << horas << " h / " << dias << " d\n";
	}

	return 0;
}