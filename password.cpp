#include<iostream>
using namespace std;
int main(){
	int i=1;
	const string key="1234";
	string password;
	cout<<"Entter a password ";
	cin>>password;
	if(password==key){
		cout<<"enterd"<<endl;
	}
	else{
		cout<<"Incorrect please enter again attempt (2/3)"<<endl;
		i++;
		do{
			cin>>password;
			if(password==key){
				cout<<"enterd"<<endl;
			}
			else{
				cout<<"Incorrect please enter again attempt (3/3)"<<endl;
				cin>>password;
				if(password==key){
					cout<<"enterd"<<endl;
				}
			}
		}while(i>=3);
		cout<<"you enterd wrong password"<<endl;
	}
}
