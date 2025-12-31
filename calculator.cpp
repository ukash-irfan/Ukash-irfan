#include<iostream>
#include<math.h>
using namespace std;
int main(){
	int a,b,e;
	float c,d;
	cout<<"sap-74117-ukash irfan"<<endl;
	cout<<"select the number to perform calculation"<<endl;
	cout << "1.  Add (Integers)"<<endl;
    cout << "2.  Subtract (Integers)"<<endl;
    cout << "3.  Multiply (Integers)"<<endl;
    cout << "4.  Divide (Integers)"<<endl;
    cout << "5.  Add (Floats)"<<endl;
    cout << "6.  Subtract (Floats)"<<endl;
    cout << "7.  Multiply (Floats)"<<endl;
    cout << "8.  Divide (Floats)"<<endl;
    cout << "9.  Sine (Degrees)"<<endl;
    cout << "10. Cosine (Degrees)"<<endl;
    cout << "11. Tangent (Degrees)"<<endl;
    cout << "12. Square Root"<<endl;
    cout << "13. Square"<<endl;
    cout << "14. Cube"<<endl;
    cout << "0.  Exit"<<endl;
    cout<<"Enter your choice number here"<<endl;
	cin>>e;
	switch(e){
		case 1: {
			cout<<"enter integer numbers "<<endl;
			cin>>a;
            cin>>b;
			cout<<"Sum = "<<a+b<<endl;
			break;
		}
		case 2:{
			cout<<"enter integer numbers "<<endl;
			cin>>a;
            cin>>b;
			cout<<"Difference = "<<a-b<<endl;
			break;
			}
            case 3:{
            	cout<<"enter integer numbers "<<endl;
            	cin>>a;
	            cin>>b;
                cout<<"Product = "<<a*b<<endl;
                break;
            }
            case 4: {
            	cout<<"enter integer numbers"<<endl;
            	cin>>a;
	            cin>>b;
	            if(b==0){
						cout<<"second number should not be zero"<<endl;
					}
					else{
					cout<< "division = "<<a/b<<endl;
				}
                break;
            }
            case 5: {
            	cout<<"enter float numbers"<<endl;
            	cin>>c;
	            cin>>d;
            	cout<<"float Sum = "<<c+d<<endl;
				break;   
            }
            case 6: {
            	cout<<"enter float numbers"<<endl;
            	cin>>c;
	            cin>>d;
                cout<<"float sub = "<<c-d<<endl;
                break;
            }
            case 7: {
            	cout<<"enter float numbers"<<endl;
            	cin>>c;
	            cin>>d;
            	cout<<"float Product = "<<c*d<<endl;
                break;
            }
            case 8: {
            	cout<<"enter float numbers"<<endl;
            	cin>>c;
	            cin>>d;
               if(d==0){
						cout<<"second number should not be zero"<<endl;
					}
					else{
					cout<< "division = "<<a/b<<endl;
				}
                break;
            }
            case 9: {
                double angle;
                cout<<"Enter angle in degrees"<<endl;
                cin>>angle;
                double radians=angle*3.14/180.0;
                cout<<"Sine = "<<sin(radians)<<endl;
                break;
            }
            case 10: {
                double angle;
                cout<<"Enter angle in degrees"<<endl;
                cin>>angle;
                double radians = angle*3.14/180.0;
                cout<<"Cosine = "<< cos(radians)<< endl;
                break;
            }
            case 11: {
                double angle;
                cout << "Enter angle in degrees"<<endl;
                cin >> angle;
                double radians = angle*3.14/180.0;
                cout << "Tangent = "<<tan(radians)<<endl;
                break;
            }
            case 12: {
                double num;
                cout<<"Enter a number"<<endl;
                cin>>num;
                if(num >= 0)
                    cout<<"Square Root = "<<sqrt(num)<<endl;
                else
                    cout<<"please enter positive numbers"<<endl;
                break;
            }
            case 13: {
                double num;
                cout<<"Enter a number"<<endl;
                cin>>num;
                cout<<"Square ="<<num*num<<endl;
                break;
            }
            case 14: {
                double num;
                cout << "Enter a number"<<endl;
                cin >> num;
                cout << "Cube = "<<num*num*num<<endl;
                break;
            }
            case 0: {
                cout<<"Exiting"<<endl;
                break;
            }
            default :{
                cout<<"Invalid,Please try again"<<endl;
                break;
            }
        }
	return 0;
}
