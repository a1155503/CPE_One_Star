#include <iostream>
#include <string>
using namespace std;

int main()
{
    int n;
    while(cin>>n&&n!=0){
        string s;
        int top=1,bottom=6;
        int north=2,south=5;
        int west=3,east=4;
        while(n--){
            cin>>s;
            int temp=0;
            if(s=="north"){
                temp=top;
                top=south;
                south=bottom;
                bottom=north;
                north=temp;
            }
            else if(s=="south"){
                temp=top;
                top=north;
                north=bottom;
                bottom=south;
                south=temp;
            }
            else if(s=="west"){
                temp=top;
                top=east;
                east=bottom;
                bottom=west;
                west=temp;
            }
            else{
                temp=top;
                top=west;
                west=bottom;
                bottom=east;
                east=temp;
            }
        }
        cout<<top<<endl;
    }
    return 0;
}