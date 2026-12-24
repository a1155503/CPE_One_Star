#include <iostream>
using namespace std;
int main()
{
    int t,a,b;
    cin>>t;
    int c=0;
    while(t--){
        cin>>a>>b;
        c++;
        if(a%2==0){
            a=a+1;
        }
        if(b%2==0){
            b=b-1;
        }
        int sum=0;
        for(int i=a;i<=b;i+=2){
            sum+=i;
        }
        cout<<"Case "<<c<<": "<<sum<<endl;
    }

    return 0;
}