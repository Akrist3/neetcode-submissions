class Twitter {
private:
    // Stores {timestamp, tweetId} for each user
    unordered_map<int, vector<pair<int, int>>> tweets;

    // Stores who follows whom
    unordered_map<int, unordered_set<int>> following;

    int time;

public:
    Twitter() {
        time = 0;
    }

    void postTweet(int userId, int tweetId) {
        tweets[userId].push_back({time++, tweetId});
    }

    vector<int> getNewsFeed(int userId) {
        priority_queue<
            tuple<int, int, int>
        > pq;

        // User should see their own tweets
        following[userId].insert(userId);

        // Add latest tweet of each followed user
        for (int followee : following[userId]) {
            if (!tweets[followee].empty()) {
                int index = tweets[followee].size() - 1;

                auto [timestamp, tweetId] = tweets[followee][index];

                pq.push({timestamp, followee, index});
            }
        }

        vector<int> result;

        // Get maximum 10 recent tweets
        while (!pq.empty() && result.size() < 10) {
            auto [timestamp, user, index] = pq.top();
            pq.pop();

            result.push_back(tweets[user][index].second);

            // Add previous tweet from same user
            if (index > 0) {
                int newIndex = index - 1;

                auto [newTime, newTweet] = tweets[user][newIndex];

                pq.push({newTime, user, newIndex});
            }
        }

        return result;
    }

    void follow(int followerId, int followeeId) {
        following[followerId].insert(followeeId);
    }

    void unfollow(int followerId, int followeeId) {
        if (followerId != followeeId) {
            following[followerId].erase(followeeId);
        }
    }
};