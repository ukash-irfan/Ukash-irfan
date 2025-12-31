#include<iostream>
using namespace std;
int main(){
	char n;
	cout<<"sap-74117-ukash irfan"<<endl;
	cout<<"enter a grade"<<endl;
	cin>>n;
	switch(n)
	{
		    case'A':
	    	case'a':
			cout<<"total score is >=90";
			break;
			case'b':
			case'B':
			cout<<"80-89";
			break;
			case'c':
			case'C':
			cout<<"70-79";
			break;
			case'd':
			case'D':
			cout<<"60-69";
			break;
			case'F':
			case'f':
			cout<<"Below 60";
			break;
			default :
			cout<<"invalid please try again";
			break;
	}
	return 0;
	}
