#include <iostream>
#include<iomanip>
#include <cmath>
using namespace std;
double add(double a, double b);
double subtract(double a, double b);
double multiply(double a, double b);
double divide(double a, double b);
double power(double a, double b);
int main() {
    double num1, num2;
    int choice;
    cout<<setfill('=')<<setw(33)<<"\n";
    cout<<"74117-Ukash Irfan "<<endl;
    cout<<setfill('=')<<setw(33)<<"\n";
    cout << "Enter first number ";
    cin >> num1;
    cout << "Enter second number ";
    cin >> num2;
    cout << "Select an operation"<<endl;
    cout << "1. (+)  Addition"<<endl;
    cout << "2. (-) Subtraction"<<endl;
    cout << "3. (*)  Multiplication"<<endl;
    cout << "4. (/)  Division"<<endl;
    cout << "5. (^)  Power"<<endl;
    cout << "Enter your choice ";
    cin >> choice;
    switch (choice){
        case 1:
            cout<<"Result = "<<add(num1, num2);
            break;
        case 2:
            cout<<"Result = "<<subtract(num1,num2);
            break;
        case 3:
            cout<<"Result = "<<multiply(num1,num2);
            break;
        case 4:
            if (num2==0)
                cout <<"Number should not be divisible by 0";
            else
                cout<<"Result = "<<divide(num1,num2);
            break;
        case 5:
            cout<<"Result = "<<power(num1,num2);
            break;
        default:
            cout<<"Invalid choice!";
    }
    return 0;
}
double add(double a,double b){
    return a+b;
}
double subtract(double a,double b){
    return a-b;
}
double multiply(double a,double b){
    return a*b;
}
double divide(double a,double b){
    return a/b;
}
double power(double a,double b){
    return pow(a,b);
}
