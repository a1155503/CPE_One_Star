#include <iostream>
#include <string>
using namespace std;
long long int gcd(long long int a,long long int b){
    while(b!=0){
        long long int r=a%b;
        a=b;
        b=r;
    }
    return a;
}
int main()
{
    int t;
    string a,b;
    cin>>t;
    int count=0;
    while(t--){
        cin>>a>>b;
        count++;
        long long int num1=0;
        long long int num2=0;
        for(int i=0;i<a.size();i++){
            num1=num1*2+(a[i]-'0');
        }
        for(int i=0;i<b.size();i++){
            num2=num2*2+(b[i]-'0');
        }
        cout<<"Pair #"<<count<<": ";
        long long int g=gcd(num1,num2);
        if(g>1){
            cout<<"All you need is love!"<<endl;
        }
        else{
            cout<<"Love is not all you need!"<<endl;
        }
    }
    return 0;
}