#include <iostream>
#include <string>
using namespace std;

int main()
{
    string s;
    bool first=1;
    while(getline(cin,s)){
        int a[128]={0};
        for(int i=0;i<s.size();i++){
            a[s[i]]++;
        }
        if(!first){
            cout<<endl;
        }
        first=0;
        for(int i=1;i<=s.size();i++){
            for(int j=127;j>=0;j--){
                if(a[j]==i){
                    cout<<j<<" "<<a[j]<<endl;
                }
            }
        }
    }
    return 0;
}