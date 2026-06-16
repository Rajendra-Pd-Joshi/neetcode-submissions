class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int sgas=0,scost=0;
        for(int i=0;i<gas.size();i++){
            sgas+=gas[i];
            scost+=cost[i];
        }
        if(sgas<scost) return -1;
        int total=0;
        int ans=0;
        for(int i=0;i<gas.size();i++){
            total+=(gas[i]-cost[i]);
            if(total<0){
                total=0;
                ans=i+1;
            }
        }
        return ans;
    }
};
