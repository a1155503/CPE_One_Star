#include <iostream>
#include <algorithm>
#include <cstdlib>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--){
        int d,p;
        cin>>d>>p;
        int a[100];
        for(int i=0;i<p;i++){
            cin>>a[i];
        }
        int count=0;
        for(int day=1;day<=d;day++){
            if(day%7==6||day%7==0){
                continue;
            }
            for(int i=0;i<p;i++){
                if(day%a[i]==0){
                    count++;
                    break;
                    
                }
            }
        }
        cout<<count<<endl;
    }
    return 0;
}