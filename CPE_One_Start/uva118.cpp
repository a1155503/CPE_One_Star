#include <iostream>
#include <string>
using namespace std;

int main()
{
    int maxx,maxy;
    cin>>maxx>>maxy;
    bool scent[51][51]={};
    int x,y;
    char dir;
    string cmd;
    while(cin>>x>>y>>dir){
        cin>>cmd;
        bool lost=0;
        for(int i=0;i<cmd.size();i++){
            if(cmd[i]=='R'){
                if(dir=='N'){
                    dir='E';
                }
                else if(dir=='E'){
                    dir='S';
                }
                else if(dir=='S'){
                    dir='W';
                }
                else{
                    dir='N';
                }
            }
            else if(cmd[i]=='L'){
                if(dir=='N'){
                    dir='W';
                }
                else if(dir=='W'){
                    dir='S';
                }
                else if(dir=='S'){
                    dir='E';
                }
                else{
                    dir='N';
                }
            }
            else{
                int nx=x;
                int ny=y;
                if(dir=='N'){
                    ny++;
                }
                else if(dir=='E'){
                    nx++;
                }
                else if(dir=='S'){
                    ny--;
                }
                else{
                    nx--;
                }
                if(nx<0||nx>maxx||ny<0||ny>maxy){
                    if(scent[x][y]){
                        continue;
                    }
                    scent[x][y]=1;
                    lost=1;
                    break;
                }
                else{
                    x=nx;
                    y=ny;
                }
            }
        }
        cout<<x<<" "<<y<<" "<<dir;
        if(lost){
            cout<<" LOST";
        }
        cout<<endl;
    }
    return 0;
}