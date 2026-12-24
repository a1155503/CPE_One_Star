#include <iostream>
#include <string>
using namespace std;
int main()
{
    int n;
    while(cin>>n&&n!=0){
        string bin="";
        int count=0;
        while(n>0){
            int r=n%2;
            bin=char(r+'0')+bin;
            if(n%2==1){
                count++;
            }
            n/=2;
        }
        cout<<"The parity of "<<bin<<" is "<<count<<" (mod 2)."<<endl;
    }
    return 0;
}