class Solution {
public:
void bfs(int row, int col,
         vector<vector<char>>& grid,
         vector<vector<int>>& visited,
         int n, int m) {

    queue<pair<int,int>> q; 
    q.push({row,col});
    visited[row][col]=1;  
    int delRow[] = {-1, 0, 1, 0};
    int delCol[] = {0, 1, 0, -1}; 
     while(!q.empty()) { 
        row=q.front().first; 
        col=q.front().second; 
        q.pop();
        for(int i=0; i<4;i++){ 
            int newRow=row+delRow[i];
            int newCol=col+delCol[i]; 
            if(newRow>=0 && newRow<n &&newCol>=0 && newCol<m && grid[newRow][newCol]=='1' && visited[newRow][newCol]==0){ 
                visited[newRow][newCol]=1; 
                q.push({newRow,newCol});
                    }
                }
            }
         } 
    int numIslands(vector<vector<char>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>>visited(n,vector<int>(m,0));
        int islands=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
            if(grid[i][j]=='1' && visited[i][j]==0){
                islands++;
                bfs(i,j,grid,visited,n,m);
            }
        }
    }
        return islands;
    }
};