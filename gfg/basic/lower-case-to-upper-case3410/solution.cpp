class Solution {
  public:
    string toUpper(string& s) {
        // code here
        for(int i=0;i<s.size();i++){
            if(s[i]>='a' && s[i]<='z'){
                s[i]=(s[i]-'a')+'A';
            }
        }
        return s;
    }
};