#include <iostream>
#include <cstdlib>
using namespace std;
int main()
{
    int n;
    while(cin>>n){
        int a[3000];
        int ab=0;
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        bool jolly=1;
        bool used[3000]={};
        for(int i=0;i<n-1;i++){
            ab=abs(a[i]-a[i+1]);
            if(ab<1||ab>=n||used[ab]){
                jolly=0;
            }
            else{
                used[ab]=1;
            }
        }
        if(jolly){
            cout<<"Jolly"<<endl;
        }
        else{
            cout<<"Not jolly"<<endl;
        }
    }
    return 0;
}