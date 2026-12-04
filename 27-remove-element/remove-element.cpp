class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int left=0;
        int ans=0;
        for (int right=0;right<nums.size();right++){
            if (nums[right]!=val){
                nums[left]=nums[right];
                left++;
                ans++;
            }
        }
        return ans;

    }
};