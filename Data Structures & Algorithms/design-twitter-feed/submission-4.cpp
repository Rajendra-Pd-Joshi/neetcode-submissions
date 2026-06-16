class Twitter {
public:
    unordered_map<int,vector<pair<int,int>>> tweet;
    unordered_map<int,unordered_set<int>> follower;
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> minheap;
    Twitter() {
        
    }
    int count=1;
    void postTweet(int userId, int tweetId) {
        tweet[userId].push_back({count,tweetId});
        count++;
    }
    
    
    vector<int> getNewsFeed(int userId) {
        for(auto &it:tweet[userId]){
            minheap.push(it);
            if(minheap.size()>10) minheap.pop();
        }
        for(auto &it:follower[userId]){
            for(auto &twt:tweet[it]){
                minheap.push(twt);
                if(minheap.size()>10) minheap.pop();
            }
        }
        vector<int>ans;
        while(!minheap.empty()){
            ans.push_back(minheap.top().second);
            minheap.pop();
        }
        return vector<int>(ans.rbegin(),ans.rend());
    }
    
    void follow(int followerId, int followeeId) {
        if(followerId!=followeeId){
            follower[followerId].insert(followeeId);
        }
    }
    
    void unfollow(int followerId, int followeeId) {
        follower[followerId].erase(followeeId);
    }
};
