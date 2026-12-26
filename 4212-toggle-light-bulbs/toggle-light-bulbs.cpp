class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> arr;
        unordered_map<int,int> mp;
        for (int x : bulbs){
            mp[x]++;
        }

        for (auto &it : mp){
            if (it.second % 2 != 0)
                arr.push_back(it.first);
        }
        ranges::sort(arr);
        return arr;
    }
};