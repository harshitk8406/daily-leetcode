class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> pref(n);
        vector<long long> suff(n);
        pref[0] = nums[0];

        for (int i=1; i<n; i++){
            pref[i] = pref[i-1] + nums[i];
        }
        suff[n-1] = nums[n-1];
        for (int i=n-2; i>=0; i--){
            suff[i] = suff[i+1] + nums[i];
        }

        vector<int> arr(n);
        for (int i=0; i<n; i++){
            int prev = pref[i] / (i+1);
            int nex = 0;
            if (i==n-1)
                nex = 0;
            else
                nex = suff[i+1] / (n-i-1);

            arr[i] = abs(prev - nex);
        }

        int mn = INT_MAX;
        int idx = 0;
        for (int i=0; i<n; i++){
            if (mn > arr[i]){
                mn = arr[i];
                idx = i;
            }
        }
        return idx;
    }
};