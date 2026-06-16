class Solution {
public:
    unordered_map<string,vector<string>> adj;
    vector<string>res;
    int n=0;
    bool dfs(string fromCity,vector<string>&path){
        path.push_back(fromCity);
        if(path.size()==n+1){
            res=path;
            return true;
        }
        vector<string>&neighbour=adj[fromCity];
        for(int i=0;i<neighbour.size();i++){
            string toCity=neighbour[i];
            neighbour.erase(neighbour.begin()+i);
            if(dfs(toCity,path)){
                return true;
            }
            neighbour.insert(neighbour.begin()+i,toCity);
        }
        path.pop_back();
        return false;
    }
    vector<string> findItinerary(vector<vector<string>>& tickets) {
        n=tickets.size();
        //creating the adj list
        for(auto&it:tickets){
            string u=it[0];
            string v=it[1];
            adj[u].push_back(v);
        }
        //sort the adj.second in the lexical order

        for(auto &it:adj){
            sort(it.second.begin(),it.second.end());
        }
        vector<string>temp;
        dfs("JFK",temp);
        return res;
    }
};
