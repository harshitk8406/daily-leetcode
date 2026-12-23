class Solution {
public:
    long long appealSum(string s) {
        vector<int> freq(26);
        long long curr = 0;
        long long ans = 0;

        for (int i=0; i<s.size(); i++){
            int c = s[i] - 'a';
            curr += i+1-freq[c];
            ans += curr;
            freq[c] = i+1;
        }
        return ans;
    }
};