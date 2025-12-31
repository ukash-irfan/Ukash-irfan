#include<iostream>
#include<iomanip>
using namespace std;
void greet(){
		int choice_1,choice_2,choice_3;
		cout<<"1. Add New Room "<<endl;
		cout<<"2. View All Rooms "<<endl; 
		cout<<"3. Search Room "<<endl;
		cout<<"4. More Options "<<endl;
		cout<<"5. Back to Main Menu"<<endl;
		cout<<"enter your choice ";
		cin>>choice_2;
		switch(choice_2){
			case 1:
				cout<<"In Work"<<endl;
				break;
				case 2:
				cout<<"In Work"<<endl;
				break;
				case 3:
				cout<<"In Work"<<endl;
				break;
				case 4:
					cout<<"1. Update Room Details "<<endl;
					cout<<"2. Delete Room"<<endl;
					cout<<"3. View All Bookings "<<endl;
					cout<<"4. Show Statistics (Total,Booked,Available,Average)"<<endl;
					cout<<"5. Back to Admin menu"<<endl;
					cout<<"Enter your choice ";
					cin>>choice_3;
					switch(choice_3){
						case 1:
							cout<<"In Work"<<endl;
							break;
							case 2:
							cout<<"In Work"<<endl;
							break;
							case 3:
							cout<<"In Work"<<endl;
							break;
							case 4:
							cout<<"In Work"<<endl;
							break;
							case 5:
							
							break;
							default:
								cout<<"invalid"<<endl;
								break;
					}
				case 5:
				
				break;
				default:
					cout<<"invalid"<<endl;
					break;
		}
}
int main(){
	int choice_1,choice_2,choice_3;
	cout<<setfill('=')<<setw(33)<<"\n";
	cout<<setfill(' ')<<setw(27)<<"Welcome To Hotel System"<<endl;
	cout<<setfill('=')<<setw(33)<<"\n";
	cout<<"Choose an option:"<<endl;
	cout<<"1. Admin Login"<<endl;
	cout<<"2. Client Menu"<<endl;
	cout<<"3. Exit program"<<endl;
	cout<<"Enter your choice: ";
	cin>>choice_1;
	switch(choice_1){
		case 1:
			cout<<setfill('=')<<setw(33)<<"\n";
			cout<<setfill(' ')<<setw(20)<<"Admin Login"<<endl;
			cout<<setfill('=')<<setw(33)<<"\n";
			int i=1;
	const string key="1234";
	string password;
	cout<<"Entter a password ";
	cin>>password;
	if(password==key){
		greet();
				}
	
	else{
		cout<<"Incorrect please enter again attempt (2/3)"<<endl;
		i++;
		do{
			cin>>password;
			if(password==key){
				greet();
			}
			else{
				cout<<"Incorrect please enter again attempt (3/3)"<<endl;
				cin>>password;
				if(password==key){
					greet();
				}
				else{
					cout<<"you enterd wrong password"<<endl;
				}
			}
		}while(i>=3);
	}
	break;
	}
}
