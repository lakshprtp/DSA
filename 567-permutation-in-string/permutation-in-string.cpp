class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        vector<int>st1(26,0);
        vector<int>st2(26,0);
        int k =s1.size();
        int n=s2.size();

        if (k>n) return false;

        for (int i=0;i<k;i++){
            st1[s1[i]-'a']++;
            st2[s2[i]-'a']++;

        }

        if (st1==st2) return true;

        for(int i =k;i<n;i++){
            st2[s2[i]-'a']++;
            st2[s2[i-k]-'a']--;
            
            if (st1==st2) return true;

        }

        return false;
    }
};