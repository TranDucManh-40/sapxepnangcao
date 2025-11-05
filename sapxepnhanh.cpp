#include <iostream>
using namespace std;
int n;
int x[100];
int partition(int x[], int l, int r) {
	int i = l+1, j = r;
	int pivot = l;
	while (i <= j) {
		while (x[i] < x[pivot]) i++;
		while (x[j] > x[pivot]) j--;
		if (i < j) {
			swap(x[i], x[j]);
			i++; j--;
			for (int i = 0; i < n; i++) {
				cout << x[i] << " ";
			}
			cout << endl;
		}
	}
	swap(x[l], x[j]);
	for (int i = 0; i < n; i++) {
		cout << x[i] << " ";
	}
	cout << endl;
	pivot = j;
	return pivot;
}
void quicksort(int x[], int l, int r) {
	if (l >= r) return;
	else {
		int t = partition(x, l, r);
		quicksort(x, l, t - 1);
		quicksort(x, t + 1, r);
	}
}
int main() {
	cin >> n;
	for (int i = 0; i < n; i++) {
		cin >> x[i];
	}
	for (int i = 0; i < n; i++) {
		cout << x[i] << " ";
	}
	cout << endl;
	quicksort(x, 0, n - 1);
	return 0;
}