#include <forward_list>

class Twitter {
    unordered_map<int, unordered_set<int>> followMap;
    unordered_map<int, vector<pair<int, int>>> tweetFeed;
    int count;
public:
    Twitter() {
        
    }
    
    void postTweet(int userId, int tweetId) {
        pair<int, int> tweet{++count, tweetId};
        tweetFeed[userId].push_back(tweet);
    }
    
    vector<int> getNewsFeed(int userId) {
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> minHeap;

        const auto& ownTweets = tweetFeed[userId];
        for (auto tweet : ownTweets) {
            minHeap.push(tweet);
            if (minHeap.size() > 10) minHeap.pop();
        }

        unordered_set<int> followees = followMap[userId];
        for (auto followeeId : followees) {
            const auto& tweets = tweetFeed[followeeId];
            for (auto tweet : tweets) {
                minHeap.push(tweet);
                if (minHeap.size() > 10) minHeap.pop();
            }
        }

        priority_queue<pair<int, int>> maxHeap;
        while (!minHeap.empty()) {
            maxHeap.push(minHeap.top());
            minHeap.pop();
        }

        vector<int> feed;
        while (!maxHeap.empty()) {
            feed.push_back(maxHeap.top().second);
            maxHeap.pop();
        }

        return feed;
    }
    
    void follow(int followerId, int followeeId) {
        if (followerId == followeeId) return;
        followMap[followerId].insert(followeeId);
    }
    
    void unfollow(int followerId, int followeeId) {
        followMap[followerId].erase(followeeId);
    }
};
