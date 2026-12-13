class Solution {
  public:
    string sortString(string &s) {
        // code here
        int n=s.size();
        int count[26]={0};
        for(int i=0;i<n;i++){
            count[s[i]-'a']++;
        }
        string ans;
        for(int i=0;i<26;i++){
            char ch='a'+i;
            while(count[i]){
                // ans.push_back(ch);
                ans+=ch;
                count[i]--;
            }
        }
        return ans;
    }
};