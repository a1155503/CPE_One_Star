#include <iostream>
#include <string>
using namespace std;
int main()
{
    char note[14]={'c','d','e','f','g','a','b','C','D','E','F','G','A','B'};
    int finger[14][10]={{0,1,1,1,0,0,1,1,1,1},
                        {0,1,1,1,0,0,1,1,1,0}, 
                        {0,1,1,1,0,0,1,1,0,0},
                        {0,1,1,1,0,0,1,0,0,0}, 
                        {0,1,1,1,0,0,0,0,0,0}, 
                        {0,1,1,0,0,0,0,0,0,0}, 
                        {0,1,0,0,0,0,0,0,0,0}, 
                        {0,0,1,0,0,0,0,0,0,0}, 
                        {1,1,1,1,0,0,1,1,1,0}, 
                        {1,1,1,1,0,0,1,1,0,0}, 
                        {1,1,1,1,0,0,1,0,0,0}, 
                        {1,1,1,1,0,0,0,0,0,0}, 
                        {1,1,1,0,0,0,0,0,0,0},
                        {1,1,0,0,0,0,0,0,0,0}};
    int t;
    cin>>t;
    string song;
    getline(cin,song);
    while(t--){
        getline(cin,song);
        int count[10]={0};
        int last[10]={0};
        for(int i=0;i<song.size();i++){
            int temp=0;
            for(int j=0;j<14;j++){
                if(song[i]==note[j]){
                    temp=j;
                    break;
                }
            }
            for(int j=0;j<10;j++){
                if(last[j]==0&&finger[temp][j]==1){
                    count[j]++;
                }
            }
            for(int j=0;j<10;j++){
                last[j]=finger[temp][j];
            }
        }
        for(int i=0;i<10;i++){
            if(i>0){
                cout<<" ";
            }
            cout<<count[i];
        }
        cout<<endl;
    }
    return 0;
}