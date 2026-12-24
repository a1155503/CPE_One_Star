#include <iostream>
#include <string>
using namespace std;
int main()
{
    string n;
    while(getline(cin,n)){
        int sum=0;
        int max=0;
        for(int i=0;i<n.size();i++){
            int v=0;
            if(n[i]>='0'&&n[i]<='9'){
                v=n[i]-'0';
            }
            else if(n[i]>='A'&&n[i]<='Z'){
                v=n[i]-'A'+10;
            }
            else if(n[i]>='a'&&n[i]<='z'){
                v=n[i]-'a'+36;
            }
            else{
                continue;
            }
            sum+=v;
            if(v>max){
                max=v;
            }
        }
        bool found=0;
        int start=max+1;
        if(start<2){
            start=2;
        }
        for(int i=start;i<=62;i++){
            if(sum%(i-1)==0){
                cout<<i<<endl;
                found=1;
                break;
            }
        }
        if(!found){
            cout<<"such number is impossible!"<<endl;
        }
    }
    return 0;
}