class Solution {
  public:
    string toLower(string& s) {
        // code here
        for(int i=0;i<s.size();i++){
            if(s[i]>='A' && s[i]<='Z'){
                s[i]=(s[i]-'A')+'a';
            }
        }
        return s;
    }
};