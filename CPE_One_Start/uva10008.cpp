#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main()
{
    int n;
    cin>>n;
    cin.ignore();
    int count[26]={0};
    int max=0;
    while(n--){
        string s;
        getline(cin,s);
        for(int i=0;i<s.size();i++){
            s[i]=toupper(s[i]);
            if(s[i]>='A'&&s[i]<='Z'){
                count[s[i]-'A']++;
            }
        }
        for(int i=0;i<26;i++){
            if(count[i]>max){
                max=count[i];
            }
        }
    }
    for(int i=max;i>0;i--){
        for(int j=0;j<26;j++){
            if(i==count[j]){
                cout<<char('A'+j)<<" "<<count[j]<<endl;
            }            
        }
    }
    return 0;
}