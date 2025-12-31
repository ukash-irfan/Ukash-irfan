#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    const string key = "7576";
    int choice1, choice2, choice3;
    string password;
    char yn;
    do {
        cout << setfill('=') << setw(33) << "\n";
        cout << setfill(' ') << setw(27) << "Welcome To Hotel System" << endl;
        cout << setfill('=') << setw(33) << "\n";
        cout << "Choose an option:" << endl;
        cout << "1. Admin Login" << endl;
        cout << "2. Client Menu" << endl;
        cout << "3. Exit program" << endl;
        cout << "Enter your choice: ";
        cin >> choice1;
        switch (choice1) {
            case 1: { 
                int attempts = 1;
                bool authenticated = false;
                do {
                    cout << setfill('=') << setw(33) << "\n";
                    cout << setfill(' ') << setw(20) << "Admin Login" << endl;
                    cout << setfill('=') << setw(33) << "\n";
                    cout << "Enter a password: ";
                    cin >> password;
                    if (password == key) {
                        authenticated = true;
                        break;
                    } else {
                        attempts++;
                        if (attempts <= 3) {
                            cout << "Incorrect, please try again (attempt " 
                                 << attempts << "/3)" << endl;
                        }
                    }
                } while (attempts <= 3);

                if (authenticated) {
                    do {
                        cout << "1. Add New Room" << endl;
                        cout << "2. View All Rooms" << endl;
                        cout << "3. Search Room" << endl;
                        cout << "4. More Options" << endl;
                        cout << "5. Back to Main Menu" << endl;
                        cout << "Enter your choice: ";
                        cin >> choice2;
                        switch (choice2) {
                            case 1:
                                cout << "In Work" << endl;
                                break;
                            case 2:
                                cout << "In Work" << endl;
                                break;
                            case 3:
                                cout << "In Work" << endl;
                                break;
                            case 4:
                                do {
                                    cout << "1. Update Room Details" << endl;
                                    cout << "2. Delete Room" << endl;
                                    cout << "3. View All Bookings" << endl;
                                    cout << "4. Show Statistics (Total, Booked, Available, Average)" << endl;
                                    cout << "5. Back to Admin menu" << endl;
                                    cout << "Enter your choice: ";
                                    cin >> choice3;
                                    switch (choice3) {
                                        case 1:
                                            cout << "In Work" << endl;
                                            break;
                                        case 2:
                                            cout << "In Work" << endl;
                                            break;
                                        case 3:
                                            cout << "In Work" << endl;
                                            break;
                                        case 4:
                                            cout << "In Work" << endl;
                                            break;
                                        case 5:
                                            break;
                                        default:
                                            cout << "invalid" << endl;
                                            break;
                                    }
                                } while (choice3 != 5);
                                break;
                            case 5:
                                break;
                            default:
                                cout << "invalid" << endl;
                                break;
                        }
                    } while (choice2 != 5);
                }
                break;
            }
            case 2:
                do {
                    cout << setfill('=') << setw(33) << "\n";
                    cout << setfill(' ') << setw(20) << "Client Mode" << endl;
                    cout << setfill('=') << setw(33) << "\n";
                    cout << "1. View Available Rooms" << endl;
                    cout << "2. Search Room" << endl;
                    cout << "3. Book a Room" << endl;
                    cout << "4. Checkout" << endl;
                    cout << "5. Delete Booking" << endl;
                    cout << "6. Show Statistics (Total Rooms, Booked, Available)" << endl;
                    cout << "7. More options" << endl;
                    cout << "8. Back to Main Menu" << endl;
                    cout << "Enter your choice: ";
                    cin >> choice2;
                    switch (choice2) {
                        case 1:
                            cout << "In Work" << endl;
                            break;
                        case 2:
                            cout << "In Work" << endl;
                            break;
                        case 3:
                            cout << "In Work" << endl;
                            break;
                        case 4:
                            cout << "In Work" << endl;
                            break;
                        case 5:
                            cout << "In Work" << endl;
                            break;
                        case 6:
                            cout << "In Work" << endl;
                            break;
                        case 7:
                            do {
                                cout << "1. Bills" << endl;
                                cout << "2. Service" << endl;
                                cout << "3. Payment" << endl;
                                cout << "4. Refund" << endl;
                                cout << "5. Back to Client menu" << endl;
                                cout << "Enter your choice: ";
                                cin >> choice3;
                                switch (choice3) {
                                    case 1:
                                        cout << "In Work" << endl;
                                        break;
                                    case 2:
                                        cout << "In Work" << endl;
                                        break;
                                    case 3:
                                        cout << "In Work" << endl;
                                        break;
                                    case 4:
                                        cout << "In Work" << endl;
                                        break;
                                    case 5:
                                        break;
                                    default:
                                        cout << "invalid" << endl;
                                        break;
                                }
                            } while (choice3 != 5);
                            break;
                        case 8:
                            break;
                        default:
                            cout << "invalid" << endl;
                            break;
                    }
                } while (choice2 != 8);
                break;
            case 3:
                cout << "Exiting program." << endl;
                return 0;
            default:
                cout << "invalid" << endl;
                break;
        }
        if (choice1 != 3) {
            cout << "Do you want to perform another operation? (y/n)" << endl;
            cin >> yn;
        }
    } while (yn == 'y' || yn == 'Y');
    return 0;
}
