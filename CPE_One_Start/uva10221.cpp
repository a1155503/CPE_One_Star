#include <iostream>
#include <iomanip>
#include <string>
#include <cmath>
using namespace std;
int main()
{
    double s,a;
    string unit;
    const double pi=acos(-1.0);
    while(cin>>s>>a>>unit){
        if(unit=="min"){
            a/=60;
        }
        if(a>180){
            a=360-a;
        }
        double R=6440.0+s;
        double rad=a*pi/180;
        double arc=R*rad;
        double chord=2.0*R*sin(rad/2.0);
        cout<<fixed<<setprecision(6)<<arc<<" "<<chord<<endl;
    }
    return 0;
}