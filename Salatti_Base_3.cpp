#include <iostream>
using namespace std;

int main() {
	int v[100], n, x;
	
	cout << "Inserisci la dimensione del vettore: ";
	cin >> n;
	
	cout << "Inserisci il valore da inserire nel vettore: ";
	cin >> x;
	
	for (int i = 0; i < n; i++)
		v[i] = x;
	
	cout << "Il vettore inizializzato e': ";
	for (int i = 0; i < n; i++)
		cout << v[i] << " ";
	cout << endl;
	
	return 0;
}

