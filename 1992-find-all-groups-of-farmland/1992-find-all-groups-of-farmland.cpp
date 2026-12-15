class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n=land.size();
        int m=land[0].size();
        vector<vector<int>> ans;
        vector<vector<bool>> vis(n,vector<bool>(m,false));
        queue<pair<int,int>> q;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(!vis[i][j]){
                    if(land[i][j]){
                        q.push({i,j});
                        vis[i][j]=true;
                        vector<int> temp(4);
                        temp[0]=temp[2]=i;
                        temp[1]=temp[3]=j;
                        while(!q.empty()){
                            auto it=q.front();
                            int r=it.first;
                            int c=it.second;
                            q.pop();
                            if(temp[2]+temp[3]<=r+c){
                                temp[2]=r;
                                temp[3]=c;
                            }
                            for(int k=0;k<2;k++){
                                int nr=r+k;
                                int nc=c+(1-k);
                                if( nr<n && nc<m &&land[nr][nc] && !vis[nr][nc]){
                                    q.push({nr,nc});
                                    vis[nr][nc]=true;
                                }

                            }
                        }
                        ans.push_back(temp);
                    }
                }
            }
        }
        return ans;
        
    }
};