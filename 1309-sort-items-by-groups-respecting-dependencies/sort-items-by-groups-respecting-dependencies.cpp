class Solution {
public:
    vector<int> topoSort(const vector<vector<int>> &graph, vector<int> &deg){
        int cnt = graph.size();
        queue<int> q;
        vector<int> order;
        order.reserve(cnt);

        for (int i=0; i<cnt; i++){
            if (deg[i] == 0)
                q.push(i);
        }

        while(!q.empty()){
            int curr = q.front();
            q.pop();
            order.push_back(curr);
            for (int it : graph[curr]){
                if (--deg[it] == 0)
                    q.push(it);
            }
        }

        if (order.size() == cnt)
            return order;
        return {};
    }

    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        int cnt = m;
        for (int i=0; i<n; i++){
            if (group[i] == -1)
                group[i] = cnt++;
        }

        vector<vector<int>> itemGraph(n);
        vector<vector<int>> groupGraph(cnt);
        vector<int> itemDeg(n, 0);
        vector<int> groupDeg(cnt, 0);

        for (int i=0; i<n; i++){
            int togp = group[i];
            for (int prev : beforeItems[i]){
                itemGraph[prev].push_back(i);
                itemDeg[i]++;

                int fromgp = group[prev];
                if (fromgp != togp){
                    groupGraph[fromgp].push_back(togp);
                    groupDeg[togp]++;
                }
            }
        }

        vector<int> groupOrder = topoSort(groupGraph, groupDeg);
        vector<int> itemOrder = topoSort(itemGraph, itemDeg);

        if (groupOrder.empty() || itemOrder.empty())
            return {};
        
        vector<vector<int>> groupedItems(cnt);
        for (int it : itemOrder){
            groupedItems[group[it]].push_back(it);
        }

        vector<int> ans;
        ans.reserve(n);
        for (int g : groupOrder){
            for (int it : groupedItems[g]){
                ans.push_back(it);
            }
        }
        return ans;
    }
};