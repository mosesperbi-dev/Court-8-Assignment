#include <iostream>
using namespace std;
int main(){
	float voltage;
	cout<<"Enter solar panel voltage:";
	cin>>voltage;
	while(voltage>=18){
		cout<<"Voltage is within operating votage:"<<endl;
		cout<<"Enter solar panel voltage:";
		cin>>voltage;
	}
	cout<<"solar panel is below operating voltage."<<endl;
	return 0;
}
