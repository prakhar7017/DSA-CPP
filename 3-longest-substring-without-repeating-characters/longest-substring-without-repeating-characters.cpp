class Solution {
public:
    int solveUsingBruteForce(string s){
        int n = s.length();
        int maxLen = 0;
        for(int i=0;i<n;i++){
            vector<int>arr(256,0);
            for(int j=i;j<n;j++){
                if(arr[s[j]]!=0) break; 
                maxLen = max(maxLen,j-i+1);
                arr[s[j]]=1;// remember
            }
        }
        return maxLen;
    }
    int solveUsingSlidingWindow(string s){
        int n = s.length();
        int maxLen = 0;
        int l= 0;
        int r = 0;
        vector<int>arr(256,-1);
        while(r<n){
            char ch = s[r];
            if(arr[ch]!=-1){
                if(arr[ch]>=l) l = arr[ch]+1;
            }
            maxLen = max(maxLen,r-l+1);
            arr[ch]=r;
            r++;
        }
        return maxLen;
    }
    int lengthOfLongestSubstring(string s) {
        return solveUsingSlidingWindow(s);
    }
};