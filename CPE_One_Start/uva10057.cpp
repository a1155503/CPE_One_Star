#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
    int n;
    int a[1000000];
    while(cin>>n){
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        sort(a,a+n);
        int Lmid=a[(n-1)/2];
        int Rmid=a[n/2];
        int count=0;
        for(int i=0;i<n;i++){
            if(a[i]==Lmid||a[i]==Rmid){
                count++;
            }
        }
        cout<<Lmid<<" "<<count<<" "<<Rmid-Lmid+1<<endl;
    }
    return 0;
}