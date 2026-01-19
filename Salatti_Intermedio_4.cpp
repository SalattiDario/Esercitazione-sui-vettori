#include <iostream>
using namespace std;

bool cerca(int a[], int n, int x) {
	for (int i = 0; i < n; i++)
		if (a[i] == x)
			return true;
	return false;
}

int intersezione(int v[], int nv, int t[], int nt, int dst[], int ndst) {
	int k = 0;
	
	for (int i = 0; i < nv; i++) {
		if (cerca(t, nt, v[i]) && !cerca(dst, k, v[i]) && k < ndst) {
			dst[k] = v[i];
			k++;
		}
	}
	
	return k;
}

int main() {
	int v[] = {1, 2, 3, 4};
	int t[] = {3, 4, 5, 1};
	int dst[5];
	
	int n = intersezione(v, 4, t, 4, dst, 5);
	
	for (int i = 0; i < n; i++)
		cout << dst[i] << " ";
	
	return 0;
}

