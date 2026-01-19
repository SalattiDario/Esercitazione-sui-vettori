#include <iostream>
using namespace std;

void stampa(int v[], int n) {
	for (int i = 0; i < n; i++)
		cout << v[i] << " ";
}

int main() {
	int v[] = {1, 2, 3, 4, 5};
	
	stampa(v, 4);
	
	return 0;
}

