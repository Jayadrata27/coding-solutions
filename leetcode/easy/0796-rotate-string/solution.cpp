class Solution {
public:
    bool rotateString(string s, string goal) {
        int n=s.size();
        bool anticlockWise=true;
        for(int i=0;i<n;i++){
            if(goal[i]!=s[(i+2)%n]){
                anticlockWise=false;
                break;
            }
        }
        if(anticlockWise){
            return true;
        }
        bool clockWise=true;
        for(int i=0;i<n;i++){
            if(s[i]!=goal[(i+2)%n]){
                clockWise=false;
                break;
            }
        }
        return clockWise;
    }
};