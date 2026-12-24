#include <iostream>
#include <sstream>
#include <string>
#include <vector>
#define ll long long
using namespace std;
int main()
{
    string X,N;
    while(getline(cin,X)){
        int x=stoi(X);
        getline(cin,N);
        stringstream n(N);
        vector<ll>a;
        ll num;
        while(n>>num){
            a.push_back(num);
        }
        int p=a.size()-1;
        ll ans=0;
        ll m=1;
        for(int i=p-1;i>=0;i--){
            ans+=a[i]*(p-i)*m;
            m*=x;
        }
        cout<<ans<<endl;
    }
    return 0;
}