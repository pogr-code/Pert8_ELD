#include <iostream>
using namespace std;

int pangkatRekursif(int x, int y){
	int exp = y-1;
	int final = 1;
	if(y==0){
		return 1;
	}
	else{
		return x * pangkatRekursif(x,y-1);
	}
}

int main(){
	int x,y;
	cout<<"Masukkan basis : ";
	cin>>x;
	cout<<"Masukkan eksponen : ";
	cin>>y;
	cout<<"Hasil Pangkat : "<<pangkatRekursif(x,y);
}
