class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int ans=0;
        int n =s.size();
        int i =0;
        
        unordered_map<int,int>mp;
        for (int j=0;j<n;j++){
            while (mp.find(s[j])!=mp.end()){
                mp.erase(s[i]);
                i++;
                

            }
            mp[s[j]]++;
            int m =mp.size();
            ans=max(m,ans);


        }

        

        return ans;
    }
};