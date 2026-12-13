class Solution {
  public:
    int findSubString(string& s) {
        // code here
        // cal the unique char
        int n=s.size();
        int freq[256]={0};
        int totalUnique=0;
        for(int i=0;i<n;i++){
            if(freq[s[i]]==0){
                freq[s[i]]=1;
                totalUnique++;
            }
        }
        // main code
        int start=0,end=0;
        int currentUnique=0;
        int count[256]={0};
        int ans=s.size();
        while(end<n){
            count[s[end]]++;
            if(count[s[end]]==1){
                currentUnique++;
            }
            while(totalUnique==currentUnique){
                ans=min(ans,end-start+1);
                count[s[start]]--;
                if(count[s[start]]==0){
                    currentUnique--;
                }
                start++;
            }
            end++;
        }
        return ans;
        
    }
};