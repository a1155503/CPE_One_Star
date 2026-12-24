#include <iostream>
#include <vector>
#include <climits>
using namespace std;
int main()
{
    int t;
    cin>>t;
    int count=0;
    while(t--){
        count++;
        int cost[36];
        for(int i=0;i<36;i++){
            cin>>cost[i];
        }
        if(count>1){
            cout<<endl;
        }
        cout<<"Case "<<count<<":"<<endl;
        int T;
        cin>>T;
        while(T--){
            int best=INT_MAX;
            int n;
            cin>>n;
            vector<int>base;
            for(int i=2;i<=36;i++){
                int a=n;
                int total=0;
                if(a==0){
                    total=cost[0];
                }
                while(a>0){
                    int digit=a%i;
                    total+=cost[digit];
                    a/=i;
                }
                if(total<best){
                    best=total;
                    base.clear();
                    base.push_back(i);
                }
                else if(total==best){
                    base.push_back(i);
                }
            }
            cout<<"Cheapest base(s) for number "<<n<<":";
            for(int i=0;i<base.size();i++){
                cout<<" "<<base[i];
            }
            cout<<endl;
        }
    }
    return 0;
}