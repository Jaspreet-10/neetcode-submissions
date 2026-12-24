class Twitter {
public:
    unordered_map<int, vector<pair<int, int>>>mTweet;
    unordered_map<int, unordered_set<int>>mFollow;
    int time = 0;
    Twitter() {
        
    }
    
    void postTweet(int userId, int tweetId) {
        time+=1;
        mTweet[userId].push_back({time, tweetId});
    }
    
    vector<int> getNewsFeed(int userId) {
        mFollow[userId].insert(userId);
        priority_queue<pair<int, int>, vector<pair<int, int>>, 
        greater<pair<int, int>>>pq;
        unordered_set<int>st = mFollow[userId];
        vector<int>ans;
        for(auto it : st){
            for(auto it1 : mTweet[it]){
                pq.push(it1);
                if(pq.size()>10) pq.pop();
            }
        }
        while(!pq.empty()){
            ans.push_back(pq.top().second);
            pq.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
    
    void follow(int followerId, int followeeId) {
        mFollow[followerId].insert(followeeId);
    }
    
    void unfollow(int followerId, int followeeId) {
        mFollow[followerId].erase(followeeId);
    }
};
