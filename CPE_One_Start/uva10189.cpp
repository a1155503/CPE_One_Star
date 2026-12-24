#include <iostream>
using namespace std;
int main()
{
    int n,m;
    char field[100][100];
    int count=0;
    while(cin>>n>>m&&(m!=0||n!=0)){
        count++;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                cin>>field[i][j];
            }
        }
        if(count>1){
            cout<<endl;
        }
        cout<<"Field #"<<count<<":"<<endl;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(field[i][j]=='*'){
                    cout<<"*";
                }
                else{
                    int mine=0;
                    for(int x=i-1;x<=i+1;x++){
                        for(int y=j-1;y<=j+1;y++){
                            if(x>=0&&x<n&&y>=0&&y<m){
                                if(field[x][y]=='*'){
                                    mine++;
                                }
                            }
                        }
                    }
                    cout<<mine;
                }
            }
            cout<<endl;
        }
    }
    return 0;
}