#include <iostream>
using namespace std;

// function bubble sort ascending
void bubble_sort(string a[], int n){
	for(int i = 0; i < n-i-1; i++){
		for(int j = 0; j < n; j++){
			if (a[j] > a[i]){
			swap(a[j],a[j+1]);
			}
		}
	}
}

// function quick sort descendinh
void quick_sort(string a[], int l, int h){
	if (l < h){
		string pivot = a[h];
		int i = l-1;
		
		for(int j = l; j < h; j++){
			if (a[j] > pivot){
				swap(a[++i], a[j]);
			}
		}
		
		swap(a[i+1], a[h]);
		int pivot_index = i + 1;
		
		// rekrusi quick sort
		quick_sort(a, l, pivot_index - 1);
		quick_sort(a, pivot_index + 1, h);
	}
} 

			


int main(){
	int n;
	cout << "Jumlah mahasiswa: :";
	cin >> n;
	cin.ignore();
	
	string nama[n];
	string q[n]; //array salinan untuk quick sort
	
	// input nama mahasiswa
	for(int i = 0; i < n; i++){
		cout << "Nama " << i + 1 << ": ";
		getline(cin, nama[i]);
		q[i] = nama [i];
	}
	
	// memanggil bubble_sort
	bubble_sort(nama, n);
	cout << "\nBubble sort Ascending:\n";
	for (int i = 0; i < n; i++){
		cout << nama[i] << endl;
	}
	
	// memanggil quick_sort
	quick_sort(q, 0, n-1);
	cout << "\nQuick Sort Descending\n";
	for(int i = 0; i < n; i++){
		cout << q[i] << endl;
	}
	
	
}

