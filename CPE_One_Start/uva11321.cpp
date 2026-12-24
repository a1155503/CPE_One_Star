#include <iostream>
#include <algorithm>
using namespace std;
int m;
bool cmp(int a,int b){
    if(a%m!=b%m){
        return a%m<b%m;
    }
    bool aodd=(a%2!=0);
    bool bodd=(b%2!=0);
    if(aodd!=bodd){
        return aodd;
    }
    if(aodd){
        return a>b;
    }
    else{
        return b>a;
    }
}
int main()
{
    int n;
    while(cin>>n>>m){
        if(n==0&&m==0){
            cout<<n<<" "<<m<<endl;
            break;
        }
        int num[10000];
        for(int i=0;i<n;i++){
            cin>>num[i];
        }
        sort(num,num+n,cmp);
        cout<<n<<" "<<m<<endl;
        for(int i=0;i<n;i++){
            cout<<num[i]<<endl;
        }
    }
    return 0;
}