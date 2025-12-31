#include<iostream>
using namespace std;
double calAreacircle (double);
double calAreaRectangle(double, double);
void menu(void);
double PI = 3.14;
int main(){
double radius = 0;
double length = 0;
double width = 0;
double area = 0;
int choice =0;
menu();
cin>>choice;
switch(choice){
case 1:
cout<<"Enter the length of the rectangle (cm): ";
cin>>length;
cout<<"Enter the width of the rectangle (cm): ";
cin>>width;
area = calAreaRectangle(length, width);
cout<<"Area of Rectangle = "<<area<<endl; 
break;
case 2:
cout<<"Enter the radius of circle (cm): ";
cin>>radius;
area = calAreacircle(radius);
cout<<"Area of Circle "<<area<<endl;
}
return 0;
}
void menu(void)
{
cout<<"Press 1 for Area of Rectangle"<<endl;
cout<<"Press 2 for Area of Circle"<<endl;
}
double calAreaRectangle (double l, double w)
{
	menu();
return l*w;
}
double calAreacircle (double r)
{
return PI*r*r;
}
