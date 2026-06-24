#include <iostream>
using namespace std;
int main(){
	float voltage,current,resistance;
	char choice;
	
	do
	{
		
		cout<<"Enter votage(V):"<<endl;
		cin>>voltage;
		cout<<"Enter current";
		cin>>current;
		resistance=voltage/current;
		cout<<"Resistance="<<resistance<<"ohms"<<endl;
		
		cout<<"Do you want to continue?(Y/N):";
		cin>>choice;
		
	}while(choice='Y'||choice=='y');
	
	cout<<"PROGRAM TERMINATED"<<endl;
	return 0;
}
