class Solution {
  public:
    bool isRotated(string& s1, string& s2) {
        // code here
        int n=s1.size();
        bool clockWise=true;
        for(int i=0;i<n;i++){
            if(s1[i]!=s2[(i+2)%n]){
                clockWise=false;
                break;
            }
        }
        if(clockWise){
            return true;
        }
        
        bool anticlockWise=true;
        for(int i=0;i<n;i++){
            if(s2[i]!=s1[(i+2)%n]){
                anticlockWise=false;
                break;
            }
        }
        return anticlockWise;
    }
};
