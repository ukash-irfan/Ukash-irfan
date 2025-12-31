#include<iostream>
using namespace std;
int main(){
	int a,sec,hours,minutes;
	// declare veriables
	cout<<"sap-74117-ukash irfan"<<endl;
	// my name and sap id
	cout<<"enter any second"<<endl;
	// to display the messages
	cin>>a;
	// to take input
	hours=a/3600;
	minutes=(a % 3600)/60;
	sec=a % 60;
	// formulas for calculations
	cout<<hours<<"hrs "<<minutes<<"mins "<<sec<<"sec"<<endl;
	// display output
	return 0;
}
