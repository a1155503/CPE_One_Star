#include <iostream>
#define ll long long int
using namespace std;

int main()
{
    int n;
    cin>>n;
    int count=0;
    while(n--){
        count++;
        ll x1,y1,x2,y2;
        cin>>x1>>y1>>x2>>y2;
        ll start=(x1+y1)*(x1+y1+1)/2+x1;
        ll end=(x2+y2)*(x2+y2+1)/2+x2;
        ll ans=end-start;
        cout<<"Case "<<count<<": "<<ans<<endl;;
    }
    return 0;
}