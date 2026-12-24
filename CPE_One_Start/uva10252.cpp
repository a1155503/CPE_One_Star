#include <iostream>
#include<algorithm>
#include<string>
using namespace std;
int main()
{
    string a,b;
    while(getline(cin,a)&&getline(cin,b)){
        int x[26]={0};
        int y[26]={0};
        for(int i=0;i<a.size();i++){
            x[a[i]-'a']++;
        }
        for(int i=0;i<b.size();i++){
            y[b[i]-'a']++;
        }
        for(int i=0;i<26;i++){
            int n=min(x[i],y[i]);
            for(int j=0;j<n;j++){
                cout<<char('a'+i);
            }   
        }
        cout<<endl;       
    }
    return 0;
}