class Solution {
public:
    int expand(string &s,int i,int j ){
        while(i>=0 && j<s.length() && s[i] == s[j]){
            i--;
            j++;
        }
        return j-i-1;

    }
    string longestPalindrome(string s) {
        int n = s.length();
        int start =0;
        int end =0;

        for(int i=0;i<n;i++){
            int oddlength = expand(s,i,i);
            int evenlength = expand(s,i,i+1);

            int len = max(oddlength,evenlength);

            if(len > end-start){
                start = i - (len-1)/2;
                end = i + len/2;
            }
        }

        return s.substr(start,end-start+1);
    }
};