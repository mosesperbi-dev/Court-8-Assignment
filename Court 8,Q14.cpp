#include <iostream>
using namespace std;
int main(){
	string code;
	int attempts;
	
	while(attempts<3){
		cout<<"Enter laboratory access code:";
		cin>>code;
		if (code=="BEE208")
		{
			cout<<"Access granted."<<endl;
			return 0;
			
		}
		attempts++;
		cout <<"Incorrect code."<<endl;
	}
		cout<<"Access denied. Maximum attempts reached"<<endl;
	return 0;
}
