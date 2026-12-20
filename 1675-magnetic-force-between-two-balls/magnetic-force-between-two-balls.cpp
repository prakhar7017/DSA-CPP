class Solution {
public:
    bool possibleToPlaceBalls(vector<int>& position, int m,int mid){
        int prev = position[0];
        int countBalls = 1;
        for(int i=1;i<position.size();i++){
            int curr = position[i];
            if(curr-prev>=mid){
                prev= curr;
                countBalls++;
            }

            if(countBalls == m) break;
        }
        return countBalls==m;
    }
    int maxDistance(vector<int>& position, int m) {
        int n = position.size();
        sort(begin(position),end(position));

        int s = 1;
        int e = position[n-1]-position[0];
        int ans=0;
        while(s<=e){
            int mid = s+(e-s)/2;
            if(possibleToPlaceBalls(position,m,mid)){
                ans = mid;
                s = mid+1;
            }else{
                e = mid-1;
            }
        }
        return ans;
    }
};