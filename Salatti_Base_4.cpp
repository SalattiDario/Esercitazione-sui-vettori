#include <iostream>
using namespace std;

int confronta(int v1[], int n1, int v2[], int n2) {
	if (n1 != n2) return 1;
	for (int i = 0; i < n1; i++)
		if (v1[i] != v2[i]) return 1;
	return 0;
}

int main() {
	const int N = 5;
	int v1[N] = {1, 2, 3, 4, 5};
	int v2[N] = {1, 2, 3, 9, 5};
	
	if (confronta(v1, N, v2, N) == 0)
		cout << "i vettori sono uguali" << endl;
	else
		cout << "i vettori sono diversi" << endl;
	
	return 0;
}

