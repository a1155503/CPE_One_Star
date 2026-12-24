#include <iostream>
#include <set>
#define ll long long int
using namespace std;

int main()
{
    int n;
    int count=0;
    while(cin>>n){
        count++;
        ll num[10000];
        bool B2=1;
        for(int i=0;i<n;i++){
            cin>>num[i];
            if(num[i]<=0){
                B2=0;
            }
            if(i>0&&num[i]<=num[i-1]){
                B2=0;
            }
        }
        cout<<"Case #"<<count<<": ";
        set<ll>used;
        for(int i=0;i<n;i++){
            for(int j=i;j<n;j++){
                ll sum=num[i]+num[j];
                if(used.count(sum)){
                    B2=0;
                }
                else{
                    used.insert(sum);
                }
            }
        }
        if(B2){
            cout<<"It is a B2-Sequence."<<endl;
        }
        else{
            cout<<"It is not a B2-Sequence."<<endl;
        }
        cout<<endl;
    }
    return 0;
}