#include <iostream>
#include <string>
using namespace std;

int main()
{
    string n;
    while(cin>>n&&n!="0"){
        int sum=0;
        for(int i=0;i<n.size();i++){
            sum+=n[i]-'0';
        }
        if(sum%9!=0){
            cout<<n<<" is not a multiple of 9."<<endl;
            continue;
        }
        int count=1;
        while(sum>9){
            int S=0;
            while(sum>0){
                S+=sum%10;
                sum/=10;
            }
            count++;
            sum=S;
        }
        cout<<n<<" is a multiple of 9 and has 9-degree "<<count<<"."<<endl;
    }
    return 0;
}