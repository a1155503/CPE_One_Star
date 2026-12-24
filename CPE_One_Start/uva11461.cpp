#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int a,b;
    while(cin>>a>>b&&(a!=0||b!=0)){
        int count=0;
        for(int i=sqrt(a);i<=sqrt(b);i++){
            if(i*i>=a&&i*i<=b){
                count++;
            }
        }
        cout<<count<<endl;
    }

    return 0;
}