class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> arr(n);
        for (auto &e : edges){
            arr[e[1]] |= 1 << e[0];
        }

        vector<int> ans(1<<n, -1);
        ans[0] = 0;
        for (int i=0; i<(1<<n); i++){
            if (ans[i]==-1)
                continue;
            
            int pos = __builtin_popcount(i) + 1;
            for (int j=0; j<n; j++){
                if (((i>>j) & 1) || (i & arr[j]) != arr[j])
                    continue;
                
                int t = i | (1<<j);
                ans[t] = max(ans[t], ans[i] + pos * score[j]);
            }
        }
        return ans.back();
    }
};