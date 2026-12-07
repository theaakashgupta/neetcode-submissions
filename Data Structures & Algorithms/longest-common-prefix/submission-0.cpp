class Solution {
public:
    string longestCommonPrefix(vector<string>& s) {

        string ans = "";

        int i=0;
        sort (s.begin() , s.end());

        while(i< s[0].length()   and s[0][i] == s[s.size() -1][i]){
            ans += s[0][i];
            i++;

        }

        return ans;



        
        
    }
};