#include<iostream>
#include<iomanip>
using namespace std;
int main(){
	const string ADMIN_PASSWORD = "2001";
    int Choice;
    do {
    	cout<<setfill('=')<<setw(33)<<"\n";
    	cout<<setfill(' ')<<setw(19)<<"Home \n";
    	cout<<setfill('=')<<setw(33)<<"\n";
        cout<<"1. Admin Panel"<<endl;
        cout<<"2. User Panel"<<endl;
        cout<<"3. Exit"<<endl;
        cout<<"Enter your choice: ";
        cin>>Choice;
        switch(Choice) {
        case 1: {
            string password;
            bool accessGranted = false;
            for (int attempts = 1; attempts <= 3; attempts++) {
                cout << "Enter Admin Password (Attempt " << attempts << "): ";
                cin >> password;
                if (password == ADMIN_PASSWORD) {
                    accessGranted=true;
                    break;
                } else {
                    cout<<"Incorrect password"<<endl;
                }
            }
            if(!accessGranted){
            cout<<"Access denied. Returning to main menu"<<endl;;
                break;
            }
            int adminChoice;
            do {
			    cout<<setfill('=')<<setw(33)<<"\n";
    	        cout<<setfill(' ')<<setw(19)<<"Home \n";
    	        cout<<setfill('=')<<setw(33)<<"\n";
                cout<<"1. Add Item"<<endl;
                cout<<"2. View Items"<<endl;
                cout<<"3. Delete Item"<<endl;
                cout<<"4. Back to Main Menu"<<endl;
                cout<<"Enter your choice: ";
                cin>>adminChoice;
                switch(adminChoice){
                case 1:
                    cout<<"Item added successfully."<<endl;
                    break;
                case 2:
                    cout<<"Displaying all items."<<endl;
                    break;
                case 3:
                    cout<<"Item deleted successfully."<<endl;
                    break;
                case 4:
                    cout<<"Returning to main menu."<<endl;
                    break;
                default:
                    cout<<"Invalid choice"<<endl;
                }
            } while (adminChoice!= 4);
            break;
        }
        case 2: 
            int userChoice;
            do {
			cout<<setfill('=')<<setw(33)<<"\n";
    	    cout<<setfill(' ')<<setw(19)<<"User \n";
    	    cout<<setfill('=')<<setw(33)<<"\n";
                cout << "1. View Products"<<endl;
                cout << "2. Buy Product"<<endl;
                cout << "3. Back to Main Menu"<<endl;
                cout << "Enter your choice: ";
                cin >> userChoice;
                switch(userChoice){
                case 1:
                    cout<<"Showing available products."<<endl;
                    break;
                case 2:
                    cout<<"Product purchased successfully."<<endl;
                    break;
                case 3:
                    cout<<"Returning to main menu."<<endl;
                    break;
                default:
                    cout<<"Invalid choice"<<endl;
                }
            } while(userChoice!=3);
            break;
        case 3:
            cout<<"Exited"<<endl;
            break;
        default:
            cout<<"Invalid choice! Try again."<<endl;
            break;
        }
    }while(Choice!=3);
    return 0;
}


