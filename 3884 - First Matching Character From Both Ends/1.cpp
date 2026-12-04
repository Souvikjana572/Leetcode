class Solution {
public:
    int firstMatchingIndex(string s) {
        int i=0;
        for(int i=0;i<s.size()/2+1;i++){
            if(s[i]==s[s.size()-i-1])return i;
        }
        return -1;
    }
};