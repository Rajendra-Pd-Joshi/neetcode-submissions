class TimeMap {
public:
    TimeMap() {
        
    }
    unordered_map<string,vector<pair<int,string>>>store;

    void set(string key, string value, int timestamp) {
           store[key].push_back({timestamp,value});
    }
    
    string get(string key, int timestamp) {
        if(store.find(key)==store.end()){
            return "";
        }
        const auto &vec=store[key];
        int l=0;
        int r=vec.size()-1;
        string res="";
        while(l<=r){
            int mid=(l+r)/2;
            if(timestamp>=vec[mid].first){
                res=vec[mid].second;
                l=mid+1;
            }else{
                r=mid-1;
            }
        }
        return res;
    }
};
