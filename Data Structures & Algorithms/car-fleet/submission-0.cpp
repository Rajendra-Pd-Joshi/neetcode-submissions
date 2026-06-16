class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<double> st;
        // sort it based on the position 
        vector<pair<int,int>> vt;
        for (int i=0;i<position.size();i++){
            vt.push_back({position[i],speed[i]});
        }
        sort(vt.rbegin(),vt.rend());
        
        for(const auto &it:vt){
            st.push_back((target-it.first)/(double)it.second);
            if(st.size()>=2 && st.back()<=st[st.size()-2]){
                st.pop_back();
            }
        }
        return st.size();
    }
};
