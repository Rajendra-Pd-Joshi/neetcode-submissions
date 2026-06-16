class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int>st(nums.begin(),nums.end());
        int res=0;
        for(int i:st){
            if(st.count(i-1)==0){
                int len=1;
                while(st.count(i+1)){
                    i=i+1;
                    len++;
                }
                res=max(res,len);    
            }
        }
        return res;
    }
};
