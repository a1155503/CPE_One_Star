#include <iostream>
#include <algorithm>
#include <cstdlib>
using namespace std;

int main()
{
    int t,n;
    cin>>t;
    while(t--){
        cin>>n;
        int a[500];
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        sort(a,a+n);
        int mid=a[n/2];
        int sum=0;
        for(int i=0;i<n;i++){
            sum+=abs(a[i]-mid);
        }
        cout<<sum<<endl;
    }
    return 0;
}