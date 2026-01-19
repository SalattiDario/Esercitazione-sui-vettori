#include <iostream>
using namespace std;

int min(int v[], int n) {
	int m = v[0];
	for (int i = 1; i < n; i++) {
		if (v[i] < m)
			m = v[i];
	}
	return m;
}

int main() {
	int v[100], n;
	
	cout << "Quanti numeri vuoi inserire nel vettore? ";
	cin >> n;
	
	for (int i = 0; i < n; i++) {
		cout << "Inserisci numero " << i+1 << ": ";
		cin >> v[i];
	}
	
	cout << "Il valore piu' piccolo nel vettore e': " << min(v, n) << endl;
	
	return 0;
}

