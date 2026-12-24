#include <iostream>
using namespace std;
int main()
{
    char a;
    int count=0;
    while(cin.get(a)){
        if(a=='"'){
            if(count==0){
                cout<<"``";
                count=1;
            }
            else{
                cout<<"''";
                count=0;
            }
        }
        else{
            cout<<a;
        }
    }
    return 0;
}