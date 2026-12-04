class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int left=1;
        for (int right=1;right<nums.size();right++){
            // mtlb new group start hogya , j ki place pe put and j++
            if (nums[right]!=nums[right-1]){
                nums[left]=nums[right];
                left++;
            }
        }

        return left;
    }
};