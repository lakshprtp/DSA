class Solution {
public:
    string minWindow(string s, string t) {
        int m =t.size();
        int n =s.size();
        

        

        unordered_map<char,int>mp;
        for(int i =0;i<m;i++){
            mp[t[i]]++;
        }

        int count=mp.size();
        int i =0;
        int minlen=INT_MAX;
        int start=0;


        for(int j =0;j<n;j++){
            if (mp.find(s[j])!=mp.end()) {
                mp[s[j]]--;
                if (mp[s[j]]==0) count--;
            }

            while(count==0){
                if(j-i+1<minlen){
                    minlen=j-i+1;
                    start=i;
                }
                

                if (mp.find(s[i])!=mp.end()){
                    mp[s[i]]++;
                    if (mp[s[i]]>0){
                        count++;
                    }
                }

                i++;


            }

        }

        if (minlen==INT_MAX) return "";
        return s.substr(start,minlen);


    }
};