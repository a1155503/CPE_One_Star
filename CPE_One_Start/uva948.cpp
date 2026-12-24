#include <iostream>
using namespace std;
int main()
{
    long long int fib[40];
    fib[0]=1;
    fib[1]=2;
    for(int i=2;i<40;i++){
        fib[i]=fib[i-1]+fib[i-2];
    }
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        int num;
        cin>>num;
        int ori=num;
        bool start=0;
        cout<<ori<<" = ";
        for(int j=39;j>=0;j--){
            if(num>=fib[j]){
                cout<<1;
                num-=fib[j];
                start=1;
            }
            else if(start){
                cout<<0;
            }
        }
        cout<<" (fib)"<<endl;
    }
    return 0;
}