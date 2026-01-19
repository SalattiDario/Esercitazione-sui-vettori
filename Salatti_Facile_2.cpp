#include <iostream>
using namespace std;

int confronta(int v1[], int n1, int v2[], int n2) {
	if (n1 != n2) return -1;
	for (int i = 0; i < n1; i++)
		if (v1[i] != v2[i]) return 1;
	return 0;
}

int main() {
	int v1[100], v2[100], n1, n2;
	
	cout << "Quanti elementi nel primo vettore? ";
	cin >> n1;
	for (int i = 0; i < n1; i++) {
		cout << i+1 << ") ";
		cin >> v1[i];
	}
	
	cout << "Quanti elementi nel secondo vettore? ";
	cin >> n2;
	for (int i = 0; i < n2; i++) {
		cout << i+1 << ") ";
		cin >> v2[i];
	}
	
	cout << confronta(v1, n1, v2, n2) << endl;
	
	return 0;
}

