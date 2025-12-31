#include<iostream>
using namespace std;
int main(){
	int temp;
	cout<<"enter a temperature"<<endl;
	cin>>temp;
	if(temp>35){
		cout<<"it is a hot day"<<endl;
	}
	else if(temp>=25&&temp<=35){
		cout<<"it is a pleasent day"<<endl;
	}
	else if(temp<25){
		cout<<"it is a cool day"<<endl;
	}
	return 0;
}
