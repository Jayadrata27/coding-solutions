class Solution {
  public:
    bool isRotated(string& s1, string& s2) {
        // code here
        int n=s1.size();
        bool antiClockWise=true;
        for(int i=0;i<n;i++){
            if(s2[i]!=s1[(i+2)%n]){
                antiClockWise=false;
                break;
            }
        }
        if(antiClockWise){
           return true;
        }
        bool clockWise=true;
        for(int i=0;i<n;i++){
            if(s1[i]!=s2[(i+2)%n]){
                clockWise=false;
                break;
            }
        }
        return clockWise;
    }
};
