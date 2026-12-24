#include <iostream>
using namespace std;

int main()
{
    int n;
    while(cin>>n){
        bool p=1;
        if(n<2){
            p=0;
        }
        for(int i=2;i<n;i++){
            if(n%i==0){
                p=0;
                break;
            }
        }
        int N=0;
        int temp=n;
        while(temp>0){
            N=N*10+temp%10;
            temp/=10;
        }
        int P=1;
        if(N<2){
            P=0;
        }
        for(int i=2;i<N;i++){
            if(N%i==0){
                P=0;
                break;
            }
        }
        if(p&&P&&n!=N){
            cout<<n<<" is emirp."<<endl;
        }
        else if(p){
            cout<<n<<" is prime."<<endl;
        }
        else{
            cout<<n<<" is not prime."<<endl;
        }
    }
    return 0;
}