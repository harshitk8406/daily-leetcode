class Solution {
public:
    int firstMatchingIndex(string s) {
        int l=0;
        int n = s.size();
        int r=n-1;

        while(l <= r){
            if (s[l]==s[r])
                return l;
            l++;
            r--;
        }
        return -1;
    }
};