class Solution {
  public:
    int findSubString(string& s) {
        // code here
        int n=s.size();
        int count[256]={0};
        int Totalunique=0;
        for(int i=0;i<n;i++){
            if(count[s[i]]==0){
                count[s[i]]=1;
                Totalunique++;
            }
        }
        int start=0,end=0;
        int freq[256]={0};
        int unique=0;
        int ans=n;
        while(end<n){
            freq[s[end]]++;
            if(freq[s[end]]==1){
                unique++;
            }
            while(Totalunique==unique){
                ans=min(ans,end-start+1);
                freq[s[start]]--;
                if(freq[s[start]]==0){
                    unique--;
                }
                start++;
            }
            end++;
        }
        return ans;
    }
};