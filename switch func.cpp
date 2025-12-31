#include<iostream>
using namespace std;
double calareacircle (double radius);
double calcircumcircle (double radius);
int main(){
    double  radius = 0;
    double area = 0;
    double circumference =0;
    int choice;
    const int pi=3.14;
    cout<<"1. area of a circle"<<endl;
    cout<<"2. circumference of circle"<<endl;
    cout<<"Enter your choice"<<endl;
    cin>>choice;
    switch(choice){
        case 1:
       cout<<"enter the radius of the circle (cm): ";
    cin>>radius;
    area = calareacircle (radius);
    cout<<"area of circle = "<< area <<" cm "<<endl;
    break;
    case 2:
    cout<<"enter the radius of the circle (cm): ";
    cin>>radius;
    circumference = calcircumcircle (radius);
    cout<<"circumference of circle = "<<circumference<<" cm "<<endl;
        break;
        default:
        cout<<"invalid choice"<<endl;
        break;
    }
return 0;
}
double calareacircle (double r) {
return (3.14)*r*r;
} 
    double calcircumcircle (double r)
{
    return 2*3.14*r;
}
