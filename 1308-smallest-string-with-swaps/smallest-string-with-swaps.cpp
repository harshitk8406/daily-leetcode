class Solution {
public:
    vector<int> parent;

    int find(int x){
        if (parent[x]==x)
            return x;
        return parent[x] = find(parent[x]);
    }

    void unite(int a, int b){
        int ra = find(a);
        int rb = find(b);
        if (ra != rb)
            parent[ra] = rb;
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        parent.resize(n);
        for (int i=0; i<n; i++){
            parent[i] = i;
        }

        for (const auto &p : pairs){
            unite(p[0], p[1]);
        }

        unordered_map<int, vector<int>> groups;
        for (int i=0; i<n; i++){
            groups[find(i)].push_back(i);
        }

        string str = s;
        for (auto &[root, idx] : groups){
            int charcnt[26] = {0};
            for (int x : idx){
                charcnt[s[x] - 'a']++;
            }

            sort(idx.begin(), idx.end());
            int charidx = 0;
            for (int c=0; c<26; c++){
                while(charcnt[c] > 0){
                    str[idx[charidx++]] = (char)('a' + c);
                    charcnt[c]--;
                }
            }
        }
        return str;
    }
};