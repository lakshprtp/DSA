class Solution {
public:
    // kitne subarray honge jinme (k=2 paas kiya ) k=2,k=1 uniquie element hoge
    int helpfun(vector<int>& nums, int k) {
        int n = nums.size();
        int i = 0;
        int count = 0;

        unordered_map<int, int> mp;

        for (int j = 0; j < n; j++) {
            mp[nums[j]]++;
            while (mp.size() > k) {
                mp[nums[i]]--;
                if (mp[nums[i]] == 0)
                    mp.erase(nums[i]);

                i++;    
            }
            // less than or equal to k
            count += (j - i + 1);
        }
        return count;
    }
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        return helpfun(nums, k) - helpfun(nums, k - 1);
    }
};