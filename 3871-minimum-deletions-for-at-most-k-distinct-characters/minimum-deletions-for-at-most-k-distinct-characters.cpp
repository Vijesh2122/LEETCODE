class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26,999);
        int count=0;
        for(int i=0;i<s.size();i++){
            if(freq[s[i]-'a']==999){
                freq[s[i]-'a']=1;
                count++;
            }
            else freq[s[i]-'a']++;
        }
        sort(freq.begin(),freq.end());
        int ans=0;
      for(int i=0;i<count-k;i++){
        ans+=freq[i];
      }
        return ans;
    }
};