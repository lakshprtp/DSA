class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        vector<int>freqP(26,0);
        vector<int>freqS(26,0);
        vector<int>ans;
        
        int k=p.size();
        int n=s.size();
        if (k>n) return ans;

        for (int i =0;i<k;i++){
            freqP[p[i]-'a']++;
            freqS[s[i]-'a']++;

        }


        if (freqP==freqS){
            ans.push_back(0);
        }

        for (int i=k;i<n;i++){
            freqS[s[i]-'a']++;
            freqS[s[i-k]-'a']--;

            if (freqP==freqS){
                ans.push_back(i-k+1);
            }
        }

        return ans;


    }
};