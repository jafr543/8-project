#include <iostream>
using namespace std;
int main ()
{
float seconds;
cout <<"enter the seconds: ";
cin >> seconds;
float minutes=seconds/60;
cout << "the minutes is: " << minutes << "\n";
float hours=minutes/60;
cout << "hours is: " << hours << "\n";
float days=hours/24;
cout << "days is: " << days << "\n";
}
