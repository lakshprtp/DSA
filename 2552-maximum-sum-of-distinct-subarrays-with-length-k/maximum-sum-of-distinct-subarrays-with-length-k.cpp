class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        int n=nums.size();
        long long window=0;
        long long maxsum=0;
        
        for (int i =0;i<k;i++){
            mp[nums[i]]++;
            window+=nums[i];
        }

        if (mp.size()==k){
                maxsum=max(maxsum,window);
            }

        
        for(int i =k;i<nums.size();i++){
            int out = nums[i-k];
            mp[out]--;

            if (mp[out]==0){
                mp.erase(out);
            }

            window-=nums[i-k];

            window+=nums[i];
            mp[nums[i]]++;
            

            if (mp.size()==k){
                maxsum=max(maxsum,window);
            }

        }

        return maxsum;
    }
};