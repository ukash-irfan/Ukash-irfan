#include<iostream>
#include<iomanip>
using namespace std;
int main(){
	int choice_1,choice_2,choice_3,i=1;
	char yn;
	const string key="1234";
	string password;
	start_1:
	cout<<setfill('=')<<setw(33)<<"\n";
	cout<<setfill(' ')<<setw(27)<<"Welcome To Hotel System"<<endl;
	cout<<setfill('=')<<setw(33)<<"\n";
	cout<<"Choose an option:"<<endl;	cout<<"3. Exit program"<<endl;
	cout<<"1. Admin Login"<<endl;
	cout<<"2. Client Menu"<<endl;
	cout<<"Enter your choice: ";
	cin>>choice_1;
	switch(choice_1){
		do{
	case 1:
	start:
	cout<<setfill('=')<<setw(33)<<"\n";
	cout<<setfill(' ')<<setw(20)<<"Admin Login"<<endl;
	cout<<setfill('=')<<setw(33)<<"\n";
	cout<<"Enter a password ";
	cin>>password;
	if(password==key){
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
						goto start;
						break;
					default:
						cout<<"invalid"<<endl;
						break;
				}
				break;
			case 5:
				goto start_1;
				break;
			default:
				cout<<"invalid"<<endl;
				break;
		}
	}
	else{
		cout<<"Incorrect please enter again attempt (2/3)"<<endl;
		i++;
		do{
			cin>>password;

			if(password==key){
				goto start;
			}
			else{
				cout<<"Incorrect please enter again attempt (3/3)"<<endl;
				cin>>password;

				if(password==key){
					goto start;
				}
				else{
					cout<<"you enterd wrong password"<<endl;
				}
			}
			i++;
		}while(i<=3);
	}
		break;//case 1 s1
			case 2:
				clint:
		cout<<setfill('=')<<setw(33)<<"\n";
		cout<<setfill(' ')<<setw(20)<<"Clint Mode "<<endl;
		cout<<setfill('=')<<setw(33)<<"\n";
		cout<<"1. View Available Rooms"<<endl;
		cout<<"2. Search Room "<<endl;
		cout<<"3. Book a Room "<<endl;
		cout<<"4. Checkout "<<endl;
		cout<<"5. Delete Booking "<<endl;
		cout<<"6. Show Statistics (Total Rooms, Booked, Available) "<<endl;
		cout<<"7. More option  "<<endl;
		cout<<"8. Back to Main Menu "<<endl;
		cout<<"Enter your choice"<<endl;
		cin>>choice_2;
		switch(choice_2){
			case 1:
				cout<<"IN work"<<endl;
				break;
				case 2:
				cout<<"IN work"<<endl;
				break;
				case 3:
				cout<<"IN work"<<endl;
				break;
				case 4:
				cout<<"IN work"<<endl;
				break;
				case 5:
				cout<<"IN work"<<endl;
				break;
				case 6:
				cout<<"IN work"<<endl;
				break;
				case 7:
				cout<<"1. Bills"<<endl;
				cout<<"2. Service "<<endl;
				cout<<"3. Payment "<<endl;
				cout<<"4. Refrement "<<endl;
				cout<<"5. Back to clint menu "<<endl;
				cout<<"enter your choice"<<endl;
				switch(choice_3){
					case 1:
						cout<<"IN work"<<endl;
						break;
						case 2:
						cout<<"IN work"<<endl;
						break;
						case 3:
						cout<<"IN work"<<endl;
						break;
						case 4:
						cout<<"IN work"<<endl;
						break;
						case 5:
						goto clint:
						break;
						default:
						cout<<"invalid"<<endl;
						break;
				}
				break;
				case 8:
				goto start_1;
				break;
		}
			break;//case 2 s1
			case 3:
			goto end;
			break;//case 3 s1
			default:
			cout<<<"invalid"<<endl;
			break;//default s1
			cout<<"do you want to do and operation again (y/n)"<<endl;
			cin>>yn;
	}while(yn=='y'||yn=='Y');
}
end:
}
