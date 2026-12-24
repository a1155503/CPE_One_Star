#include <iostream>
using namespace std;
int main()
{
    int t,s,d;
    cin>>t;
    while(t--){
        cin>>s>>d;
        if(s<d||(s+d)%2!=0){
            cout<<"impossible"<<endl;
            continue;
        }
        int max=(s+d)/2;
        int min=(s-d)/2;
        cout<<max<<" "<<min<<endl;
    }

    return 0;
}