#include <iostream>
#include<string>
using namespace std;
int main()
{
    string line[100];
    int r=0;
    int max=0;
    while(r<100&&getline(cin,line[r])){
        if(line[r].size()>max){
            max=line[r].size();
        }
        r++;
    }
    for(int col=0;col<max;col++){
        for(int row=r-1;row>=0;row--){
            if(col<line[row].size()){
                cout<<line[row][col];
            }
            else{
                cout<<' ';
            }
        }
        cout<<endl;
    }
    return 0;
}