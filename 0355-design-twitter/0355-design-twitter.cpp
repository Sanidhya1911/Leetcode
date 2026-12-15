class Twitter {
   map<int,set<int>>mp;
    map<int,vector<pair<int,int>>>tw;
    int t=0;
public:
    Twitter() {
        
        
    }
    
    void postTweet(int userId, int tweetId) {
        t++;
        tw[userId].push_back({t,tweetId});

        
    }
    
    vector<int> getNewsFeed(int userId) {
        vector<int>ans;
       // priority_queue<vector<int>>temp=pq;  allocation tle
        int cnt=0;
        priority_queue<array<int,4>>temp;
        set<int>users=mp[userId];
        users.insert(userId);
        for(int u:users){
            if(!tw[u].empty()){
                int idx=tw[u].size()-1;
                temp.push({tw[u][idx].first,tw[u][idx].second,u,idx});
            }

        }
        while(!temp.empty()&&cnt<10){
            auto it=temp.top();
            temp.pop();
            ans.push_back(it[1]);
            cnt++;
            int u=it[2];
            int idx=it[3];
            if(idx>0){
                temp.push({tw[u][idx-1].first,tw[u][idx-1].second,u,idx-1});
                
            }
        }
        return ans;
        
    }
    
    void follow(int followerId, int followeeId) {
        mp[followerId].insert(followeeId);
        
    }
    
    void unfollow(int followerId, int followeeId) {
        mp[followerId].erase(followeeId);
        
    }
};

/**
 * Your Twitter object will be instantiated and called as such:
 * Twitter* obj = new Twitter();
 * obj->postTweet(userId,tweetId);
 * vector<int> param_2 = obj->getNewsFeed(userId);
 * obj->follow(followerId,followeeId);
 * obj->unfollow(followerId,followeeId);
 */