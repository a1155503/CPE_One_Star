#include <iostream>
#include <string>
#include <map>
using namespace std;

int main()
{
    int n;
    cin>>n;
    map<string,int>country;
    while(n--){
        string name,person;
        cin>>name;
        getline(cin,person);
        country[name]++;
    }
    for(auto x:country){
        cout<<x.first<<" "<<x.second<<endl;
    }
    return 0;
}