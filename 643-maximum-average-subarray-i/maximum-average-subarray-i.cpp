class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        double window=0;
        for(int i =0;i<k;i++){
            window+=nums[i];
        }

        double maxsum=window;
        for (int i=k;i<nums.size();i++){
            window+=nums[i];
            window-=nums[i-k];
            maxsum=max(window,maxsum);
        }

        return maxsum/k;
    }
};