class Solution {
public:
    bool checkValidString(string s) {
        int leftmin=0,leftmax=0;
        for(char ch:s){
            if(ch=='('){
                leftmin++;
                leftmax++;
            }else if(ch==')'){
                leftmin--;
                leftmax--;
            }else{
                leftmin--;
                leftmax++;
            }
            if(leftmax<0) return false;
            if(leftmin<0) leftmin=0;
        }
        return leftmin==0?true:false;
    }
};
