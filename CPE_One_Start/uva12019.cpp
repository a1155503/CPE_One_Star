#include <iostream>
#include <string>
using namespace std;
int main()
{
   int t,m,d;
   cin>>t;
   int month[]={0,31,28,31,30,31,30,31,31,30,31,30,31};
   string week[]={"Saturday","Sunday", "Monday","Tuesday","Wednesday","Thursday","Friday"};
   while(t--){
       int sum=0;
       cin>>m>>d;
       for(int i=0;i<m;i++){
           sum+=month[i];
       }
       sum+=d;
       cout<<week[(sum-1)%7]<<endl;
   }
    return 0;
}