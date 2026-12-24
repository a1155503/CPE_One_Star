#include <iostream>
#include <string>
using namespace std;

int main()
{
    int t;
    cin>>t;
    int row,col,n;
    while(t--){
        cin>>row>>col>>n;
        cout<<row<<" "<<col<<" "<<n<<endl;
        string s[100];
        for(int i=0;i<row;i++){
            cin>>s[i];
        }
        while(n--){
            int x,y;
            cin>>x>>y;
            char target=s[x][y];
            int ans=1;
            for(int i=1;i<row&&i<col;i++){
                bool yes=1;
                for(int j=x-i;j<=x+i;j++){
                    for(int k=y-i;k<=y+i;k++){
                        if(j>=row||j<0||k>=col||k<0||s[j][k]!=target){
                            yes=0;
                            break;
                        }
                    }
                    if(!yes){
                        break;
                    }
                }
                if(yes){
                   ans=2*i+1;
                }
                else{
                    break;
                }
            }
            cout<<ans<<endl;
        }
    }
    return 0;
}