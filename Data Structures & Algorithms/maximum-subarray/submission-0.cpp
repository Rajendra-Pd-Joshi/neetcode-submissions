class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int res=nums[0];
        int cursum=0;
        for(int i:nums){
            if(cursum<0){
                cursum=0;
            }
            cursum+=i;
            res=max(res,cursum);
        }
        return res;
    }
};
