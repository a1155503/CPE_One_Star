#include <iostream>
#include <cstdlib>
using namespace std;
int main()
{
    long long int a,b;
    while(cin>>a>>b){
        long long int sum=0;
        sum=abs(a-b);
        cout<<sum<<endl;
    }
    return 0;
}