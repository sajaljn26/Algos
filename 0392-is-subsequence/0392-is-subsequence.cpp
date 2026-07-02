class Solution {
public:
    bool isSubsequence(string s, string t) {
        int n= t.size();
        int b = s.size();
        int j =0;
        for(int i=0;i<n;i++){
            if(t[i] == s[j]){
                j++;
            }
        }
        if(j == b){
            return true;
        }else{
            return false;
        }
    }
};