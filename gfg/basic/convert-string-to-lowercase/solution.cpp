class Solution {
  public:
    string toLower(string& s) {
        // code here
        int n=s.size();
        for(int i=0;i<n;i++){
            while('A'<=s[i] && s[i]<='Z'){
                s[i]=s[i]+32;
            }
        }
        return s;
    }
};