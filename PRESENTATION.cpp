#include<iostream>
#include<iomanip>
using namespace std;
int main(){
	cout<<"SAP_74117_UKASH IRFAN"<<endl;
	int num,num1,num2,st,x,row,end,choice;
	char ch,yn,yn1;
	do{
	cout<<"1. Check whether a number is Even or Odd"<<endl;
	cout<<"2. Check whether a number is Prime or Not"<<endl; 
	cout<<"3. Input a single alphabet and determine whether it is Uppercase or Lowercase"<<endl;
	cout<<"4. Print the reverse multiplication table of a number"<<endl;
	cout<<"5. Print a Descending Right-Angled Triangle pattern using *"<<endl;
	cout<<setw(80)<<setfill('-')<<"\n";
	cout<<"Enter what operation you want ";
	cin>>choice;
	switch(choice){
		case 1:
			do{
				cout<<"Enter a number ";
			cin>>num;
			if(num%2==0){
				cout<<num<<" is even"<<endl;
			}
			else{
				cout<<num<<" is odd"<<endl;
			 }
			 cout<<"Do you want to check another number (Y/N) ";
			 cin>>yn1;
			 }while(yn1=='Y'||yn1=='y');
			 break;
			case 2:
				do{
					cout<<"Enter a number ";
					cin>>num;
					if(num<=1){
					cout<<"Number should be positive and greator then 1"<<endl;
				}
					else{
						x=1;
						for(int i=2;i<num;i++){
						if(num%i==0)
						{
							x=0;
							break;
						}
					}
					if(x==1)
						cout<<num<<" is prime number"<<endl;
					else
						cout<<num<<" is not prime number"<<endl;
					}		
					cout<<"Do you want to check again (Y/N)"<<endl;
					cin>>yn1;
				}while(yn1=='Y'||yn1=='y');
			break;
			case 3:
				do{
				cout<<"Enter your character ";
				cin>>ch;
				if(ch>='A'&&ch<='Z'){
					cout<<ch<<" is a upper case alphabet"<<endl;
				}
				else if(ch>='a'&&ch<='z'){
					cout<<ch<<" is a lower case alphabet"<<endl;
				}
				else{
					cout<<"Please Enter Character only"<<endl;
				}
				cout<<"Do you want to check again (Y/N)"<<endl;
				cin>>yn1;
				}while(yn1=='Y'||yn1=='y');
				break;
				case 4:
					do{
						cout<<"Enter a number you want to make a table ";
						cin>>num;
						cout<<"Enter a starting limit ";
						cin>>st;
						cout<<"Enter a ending limit ";
						cin>>end;
						if(end<st){
						cout<<"Ending limit must be greater than starting limit"<<endl;
						}
						else{
							cout<<"Reverse of your table is "<<endl;
						for(int j=end;j>=st;j--){
							cout<<num<<" x "<<j<<" = "<<num*j<<endl;
						}
					}
						cout<<"Do you want to check again (Y/N)"<<endl;
						cin>>yn1;
					}while(yn1=='Y'||yn1=='y');
					break;
					case 5:
						do{
						int rows,n;
						cout<<"enter rows for your triangle ";
						cin>>rows;
						n=rows;
						for(int i=1;i<=rows;i++){
						for(int j=1;j<=n;j++){
						cout<<"*";
						}
						cout<<endl;
						n--;
					}
				
						cout<<"Do you want to do this again (Y/N)"<<endl;
						cin>>yn1;
						}while(yn1=='Y'||yn1=='y');
						break;
						default:
							cout<<"Invalid please choose from options"<<endl;
							break;
		}
		cout<<setw(80)<<setfill('-')<<"\n";
	cout<<"Do you want to perform any other operation (Y/N)"<<endl;
	cin>>yn;
	}while(yn=='Y'||yn=='y');
	return 0;
}
