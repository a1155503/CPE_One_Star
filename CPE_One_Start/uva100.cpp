#include <iostream>
#include <algorithm>
using namespace std;
int f(int n)
{
    int count=1;
    while(n!=1){
        if(n%2==0){
            n/=2;
        }
        else{
            n=3*n+1;
        }
        count++;
    }
    return count;
}
int main()
{
   int a,b,c;
   while(cin>>a>>b){
        int m=0;
        int start=min(a,b);
        int end=max(a,b);
        for(int i=start;i<=end;i++){
           c=f(i);
           if(c>m){
               m=c;
           }
       }
       cout<<a<<" "<<b<<" "<<m<<endl;
   }
    return 0;
}