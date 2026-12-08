class Twitter {
        std::unordered_map<int, std::set<int>> followermap;
        std::unordered_map<int, std::vector<std::pair<int,int>>> tweetmap;
        int count {};

public:
    Twitter() {}
    
    void postTweet(int userId, int tweetId) {
        tweetmap[userId].push_back({count, tweetId});
        count++;
    }
    
    vector<int> getNewsFeed(int userId) {
        std::vector<int> result;

        using State = std::tuple<int, int, int>;
        std::priority_queue<std::pair<int, State>> minh;

        followermap[userId].insert(userId);
        for (int followeeId : followermap[userId]){
            if (tweetmap.count(followeeId)){
                int index = tweetmap[followeeId].size() - 1;
                auto [count, tweetId] = tweetmap[followeeId][index];
                minh.push({count, {tweetId, followeeId, index - 1}});
            }
        }
        while (!minh.empty() && result.size() < 10){
                auto [count, info] = minh.top();
                minh.pop();
                int tweetId = std::get<0>(info);
                int followeeId = std::get<1>(info);
                int index = std::get<2>(info);
                result.push_back(tweetId);
                if (index >= 0){
                    auto [count, tweetId] = tweetmap[followeeId][index];
                    minh.push({count, {tweetId, followeeId, index - 1}});
                }
        }
        return result;
    }
    
    void follow(int followerId, int followeeId) {
        followermap[followerId].insert(followeeId);
    }
    
    void unfollow(int followerId, int followeeId) {
        if (followerId != followeeId){
            followermap[followerId].erase(followeeId);
        }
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