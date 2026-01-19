#include <iostream>
using namespace std;

void stampa(int v[], int n) {
	cout << "[";
	for (int i = 0; i < n; i++) {
		cout << v[i];
		if (i != n - 1) cout << ", ";
	}
	cout << "]" << endl;
}

int main() {
	int v[100], n;
	
	cout << "Quanti elementi vuoi inserire nel vettore? ";
	cin >> n;
	
	for (int i = 0; i < n; i++) {
		cout << i+1 << ") ";
		cin >> v[i];
	}
	
	stampa(v, n);
	
	return 0;
}

