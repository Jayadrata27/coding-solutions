class Solution {
  public:
    string sortString(string &s) {
        // code here
        int n=s.size();
        int count[26]={0};
        string ans;
        for(int i=0;i<n;i++){
            count[s[i]-'a']++;
        }
        // sort the string
        for(int i=0;i<26;i++){
            char c='a'+i;
            while(count[i]){
                ans.push_back(c);
                count[i]--;
            }
        }
        return ans;
    }
};