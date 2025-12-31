#include<iostream>
using namespace std;
int main(){
	int start,end,table;
	cout<<"SAP-74117_UKASH IRFAN"<<endl;
	cout<<"enter number of table you want ";
	cin>>table;
	cout<<"enter starting number ";
	cin>>start;
	cout<<"enter ending number ";
	cin>>end;
	int i=start;
	do{
		cout<<table<<" X "<<i<<" = "<<table*i<<endl;
		i++;
	}while(i<=end);
	return 0;
}
