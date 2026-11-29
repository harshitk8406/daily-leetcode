class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        vector<int> parent(n);
        iota(parent.begin(), parent.end(), 0);
        auto find = [&](int i){
            while(parent[i] != i){
                i = parent[i] = parent[parent[i]];
            }
            return i;
        };

        vector<bitset<1000>> friends(n), banned(n);
        for (int i=0; i<n; i++){
            friends[i].set(i);
        }

        for (auto &it : restrictions){
            int x = it[0];
            int y = it[1];
            banned[x].set(y);
            banned[y].set(x);
        }

        vector<bool> arr;
        for (auto &it : requests){
            int u = find(it[0]);
            int v = find(it[1]);
            bool flag = (friends[u] & banned[v]).none();

            if (flag){
                parent[v] = u;
                friends[u] |= friends[v];
                banned[u] |= banned[v];
            }
            arr.push_back(flag);
        }
        return arr;
    }
};