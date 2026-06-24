#include <iostream>
using namespace std;
int main(){
	float resistance;
	cout<<"Enter earth resistance (ohms):";
	cin>>resistance;
	while(resistance<=5){
		cout<<"Resistance is acceptable"<<endl;
		cout<<"Enter earth resistance(ohms):";
		cin>>resistance;
	}
	cout<<"Earth resistance is too high,Improve earting system."<<endl;
	return 0;
}
