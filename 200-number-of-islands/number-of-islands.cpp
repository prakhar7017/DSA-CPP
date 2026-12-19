class Solution {
public:
    vector<vector<int>>directions={{-1,0},{0,1},{1,0},{0,-1}};
    bool isSafe(int i,int j,vector<vector<bool>>&vis,vector<vector<char>>& grid){
        if(i>=0 && i<grid.size() && j>=0 && j<grid[0].size() && !vis[i][j] && grid[i][j]=='1') return true;
        return false;
    }
    void DFS(int i,int j,vector<vector<bool>>&vis,vector<vector<char>>& grid){
        vis[i][j]=true;

        for(vector<int>&dir:directions){
            int new_i = i + dir[0];
            int new_j = j + dir[1];

            if(isSafe(new_i,new_j,vis,grid)){
                DFS(new_i,new_j,vis,grid);
            }
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();
        vector<vector<bool>>vis(rows,vector<bool>(cols,false));
        int count =0;
        for(int i=0;i<rows;i++){
            for(int j=0;j<cols;j++){
                if(grid[i][j]=='1' && !vis[i][j]){
                    count++;
                    DFS(i,j,vis,grid);
                }
            }
        }
        return count;
    }
};