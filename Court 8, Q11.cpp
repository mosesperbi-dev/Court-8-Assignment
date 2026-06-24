#include <iostream>
using namespace std;
int main(){
	float temperature;
	cout<<"Enter motor temperature(C)=";
	cin>>temperature;
	while(temperature<=90)
	{cout<<"Temperature is safe"<<endl;
	cout<<"Enter motor temperature:";
	cin>>temperature;
	}
	cout<<"Motor temperature unsafe";
	cout<<"stop motor test"<<endl;
	return 0;
}
