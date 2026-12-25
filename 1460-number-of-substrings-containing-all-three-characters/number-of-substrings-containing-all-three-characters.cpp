class Solution {
public:
    int numberOfSubstrings(string s) {
        int i =0;
        int n =s.size();
        long long ans=0;
        int a =0;
        int b =0;
        int c=0;

        for(int j=0;j<n;j++){
            if (s[j]=='a') a++;
            else if (s[j]=='b') b++;
            else c++;

            while(a>0 && b>0 && c>0){
                ans+=(n-j);
                if (s[i]=='a') a--;
                else if (s[i]=='b') b--;
                else c--;
                i++;
            }
        }
        return ans;
    }
};