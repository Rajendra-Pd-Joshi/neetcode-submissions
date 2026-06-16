class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<pair<int,int>> st;//pair<temp,index>
        vector<int>res(temperatures.size(),0);
        for(int i=0;i<temperatures.size();i++){
            while(!st.empty() && st.top().first<temperatures[i]){
                auto &it=st.top();
                st.pop();
                res[it.second]=(i-it.second);
            }
            st.push({temperatures[i],i});
        }
        return res;
    }
};
