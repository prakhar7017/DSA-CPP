class Solution {
public:
    typedef pair<int,int>P;
    vector<vector<int>>directions = {{-1,0},{0,1},{1,0},{0,-1}};
    bool isSafe(int x,int y,vector<vector<int>>& grid){
        if(x>=0 && x<grid.size() && y>=0 && y<grid[0].size() && grid[x][y]==1) return true;
        return false;
    }
    int orangesRotting(vector<vector<int>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();

        queue<P>q;
        int freshOranges =0;
        for(int i=0;i<rows;i++){
            for(int j=0;j<cols;j++){
                if(grid[i][j]==2) q.push({i,j});
                else if(grid[i][j]==1) freshOranges++;
            }
        } 

        if(freshOranges == 0) return 0;
        int minutes =0;
        while(!q.empty()){
            int size = q.size();
            while(size--){
                int currx = q.front().first;
                int curry = q.front().second;

                q.pop();

                for(vector<int>&dir:directions){
                    int newX = currx+dir[0];
                    int newY = curry+dir[1];

                    if(isSafe(newX,newY,grid)){
                        grid[newX][newY]=2;
                        q.push({newX,newY});
                        freshOranges--;
                    }
                }
            }
            minutes++;
        }

        if(freshOranges == 0) return minutes-1;
        return -1;

    }
};