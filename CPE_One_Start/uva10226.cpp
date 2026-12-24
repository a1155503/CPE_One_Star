#include <iostream>
#include <string>
#include <map>
#include <iomanip>
using namespace std;

int main()
{
    int t;
    cin>>t;
    string s;
    getline(cin,s);
    getline(cin,s);
    bool first=1;
    while(t--){
        if(first){
            first=0;
        }
        else{
            cout<<endl;
        }
        map<string,int>tree;
        int sum=0;
        while(getline(cin,s)&&s!=""){
            tree[s]++;
            sum++;
        }
        for(auto x:tree){
            cout<<x.first<<" "<<fixed<<setprecision(4)<<(double)x.second/sum*100<<endl;
        }
    }
    return 0;
}