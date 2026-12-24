#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main()
{
    string s;
    string keyboard="1234567890-=qwertyuiop[]\\asdfghjkl;'zxcvbnm,./";
    while(getline(cin,s)){
        for(int i=0;i<s.size();i++){
            if(s[i]>='A'&&s[i]<='Z'){
                s[i]=tolower(s[i]);
            }
            if(s[i]==' '){
                    cout<<" ";
                }
                else{
                    int pos=keyboard.find(s[i]);
                    cout<<keyboard[pos-2];
                }
            
        }
        cout<<endl;
    }
    return 0;
}