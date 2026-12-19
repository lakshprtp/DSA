class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        unordered_map<int,int>mp;
        int n =nums.size();
        int ans=0;
        for(int i =0;i<n;i++){
            if (mp[nums[i]]>0){
                ans++;
            }
            mp[nums[i]]++;
        }
        return ans;
    }
};