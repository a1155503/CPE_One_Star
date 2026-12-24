#include <iostream>
using namespace std;

int main()
{
    long long a,b;
    while(cin>>a>>b){
        bool bor=0;
        if(a<b||b<2||a<1){
            cout<<"Boring!"<<endl;
            continue;
        }
        long long ori=a;
        while(a>1){
            if(a%b!=0){
                bor=1;
                break;
            }
            a/=b;
        }
        a=ori;
        if(bor){
            cout<<"Boring!"<<endl;
        }
        else{
            cout<<ori;
            while(a>1){
                a/=b;
                cout<<" "<<a;
            }
            cout<<endl;
        }
    }
    return 0;
}