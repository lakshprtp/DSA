class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int ans=0;
        int n =nums.size();
        int i=0;
        int count1=0;

        for (int j =0;j<n;j++){
            if(nums[j]==1){
                count1++;
            }

            while((j-i+1)-count1>k ){
                if (nums[i]==1){
                    count1--;
                }
                i++;
            }

            ans=max(ans,j-i+1);
        }

        return ans;
    }
};