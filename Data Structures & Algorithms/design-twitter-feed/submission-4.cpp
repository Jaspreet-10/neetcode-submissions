class Twitter {
public:
    unordered_map<int, unordered_set<int>>followP;
    unordered_map<int, vector<pair<int, int>>>tweet;
    int time = 0;
    Twitter() {
        
    }
    
    void postTweet(int userId, int tweetId) {
        time+=1;
        tweet[userId].push_back({time, tweetId});
        // for(auto it : followP[userId]){
        //     tweet[it].push_back({time, tweetId});
        // }
    }
    
    vector<int> getNewsFeed(int userId) {
        vector<int>ans;
        priority_queue<pair<int, int>>pq;
        followP[userId].insert(userId);
        unordered_set<int>temp = followP[userId];
        for(auto it : temp){
            for(auto it1 : tweet[it]){
                pq.push(it1);
            }
        }

        int i = 0;
        while(i<10 and !pq.empty()){
            ans.push_back(pq.top().second);
            pq.pop();
            ++i;
        }
        return ans;
    }
    
    void follow(int followerId, int followeeId) {
        followP[followerId].insert(followeeId);
    }
    
    void unfollow(int followerId, int followeeId) {
        followP[followerId].erase(followeeId);
    }
};
