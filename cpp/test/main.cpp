#include <iostream>

using namespace std;

int main(){
	int x[3];
	cout<<"podaj 1 wartosc \n";
	cin>>x[0];
	cout<<"\n podaj 2 wartosc \n";
	cin>>x[1];
	cout<<"podaj 3 wartosc \n";
	cin>>x[2];
	
	int wynik = 0;
	for(int i =0; i<3; i++){
		if(x[i]>wynik){
			wynik = x[i];
		}
	}
	cout<<wynik<<endl;

	return 0;
}
