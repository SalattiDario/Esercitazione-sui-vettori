#include <iostream>
using namespace std;

int somma(int v[], int n) {
	int tot = 0;
	for (int i = 0; i < n; i++)
		tot = tot + v[i];
	return tot;
}

int main() {
	int v[100], n;
	
	cout << "Quanti numeri vuoi inserire nel vettore? ";
	cin >> n;
	
	for (int i = 0; i < n; i++) {
		cout << "Inserisci numero " << i+1 << ": ";
		cin >> v[i];
	}
	
	cout << "La somma degli elementi del vettore e': " << somma(v, n) << endl;
	
	return 0;
}

