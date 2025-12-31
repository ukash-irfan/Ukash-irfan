#include<iostream>
using namespace std;
int main(){
	char n;
	cout<<"sap-74117-ukash irfan"<<endl;
	cout<<"enter a grade"<<endl;
	cin>>n;
	switch(n){
		case 'a':'A':
			cout<<"total score is >=90";
			break;
			case'b':'B':
			cout<<"80-89";
			break;
			case'c':'C':
			cout<<"70-79";
			break;
			case'd':'D':
			cout<<"60-69";
			break;
			case'F':'f':
			cout<<"Below 60";
			break;
			default :
			cout<<"invalid please try again";
			break;
	}
	return 0;
	}
	
