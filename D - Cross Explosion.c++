#include<iostream>
#include<vector>
using namespace std;
int diff[] = {0,1,0,-1,0};
int main(){
    int R,C,Q;
    cin>>R>>C>>Q;
    int oneCnt=R*C;
    vector<vector<int>> grid(R,vector<int>(C,1));
    while(Q--){
        int r,c;
        cin>>r>>c;
        r--;
        c--;
        if(grid[r][c]==1){
            grid[r][c]=0;
            oneCnt--;
            continue;
        }
        for(int i=0;i<4;i++){
            int ar=r+diff[i];
            int ac=c+diff[i+1];
            while(ar>=0 && ar<R && ac>=0 && ac<C){
                if(grid[ar][ac]==1){
                    grid[ar][ac]=0;
                    oneCnt--;
                    break;
                }
                ar+=diff[i];
                ac+=diff[i+1];
            }
        }
    }
    cout<<oneCnt<<endl;
}
