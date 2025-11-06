#include<iostream>
#include <fstream>
using namespace std;


int maksimumRekursif(int arr[], int n) {
	if (n == 1) return arr[0];
	int maxSubarray = maksimumRekursif(arr, n - 1);
	return (arr[n - 1] > maxSubarray) ? arr[n - 1] : maxSubarray;
}

int main() {
	ifstream file("angka_input.txt");{
		if(!file){
			return 1;
		}
	}
	int baris = 0;
	string temp;
	while(getline(file,temp)){
		baris++;
	}
	file.close();
	int arr[baris];
	file.open("angka_input.txt");
	int i=0;
	while (file>>arr[i]){
		i++;
	}
	
	int n = sizeof(arr) / sizeof(arr[0]);
	cout << "Nilai maksimum dalam array: " << maksimumRekursif(arr, n) << endl;
	file.close();

	return 0;
}
