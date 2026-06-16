class Solution {
public:
    vector<int> partitionLabels(string s) {
        unordered_map<char,int>mpp;
        for(int i=0;i<s.size();i++){
            mpp[s[i]]=i;
        }
        vector<int>ans;

        int start=0,end=0;
        int i=0;
        while(i<s.size()){
            end=max(end,mpp[s[i]]);
            start++;
            if(i==end){
                ans.push_back(start);
                start=0;
            }
            i++;
        }
        return ans;
    }
};
