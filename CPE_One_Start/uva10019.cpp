#include <iostream>
using namespace std;
int main()
{
    int t,n;
    cin>>t;
    while(t--){
        cin>>n;
        int ori=n;
        int count1=0;
        while(n>0){
            if(n%2==1){
                count1++;
            }
            n/=2;
        }
        n=ori;
        int count2=0;
        while(n>0){
            int dig=n%10;
            while(dig>0){
                if(dig%2==1){
                    count2++;
                }
                dig/=2;
            }
            n/=10;
        }
        cout<<count1<<" "<<count2<<endl;
    }
    return 0;
}