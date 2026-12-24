#include <iostream>
#include <string>
#define ll long long int
using namespace std;

int main()
{
    int t;
    cin>>t;
    int count=0;
    while(t--){
        int n;
        string c;
        cin>>c>>c>>n;
        count++;
        cout<<"Test #"<<count<<": ";
        ll a[100][100];
        bool symmetric=1;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                cin>>a[i][j];
                if(a[i][j]<0){
                symmetric=0;
                }
            }
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(a[i][j]!=a[n-1-i][n-1-j]){
                    symmetric=0;
                }
            }
        }
        if(symmetric){
            cout<<"Symmetric."<<endl;
        }
        else{
            cout<<"Non-symmetric."<<endl;
        }
    }
    return 0;
}