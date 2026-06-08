# 355. Design Twitter

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/design-twitter/)

`Hash Table` · `Linked List` · `Design` · `Heap (Priority Queue)`

## Approach

Accepted medium solution in cpp.
Relevant topics: Hash Table, Linked List, Design, Heap (Priority Queue).

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Twitter {
    int timer = 0;
    unordered_map<int, vector<pair<int, int>>> tweets;
    unordered_map<int, unordered_set<int>> following;

public:
    Twitter() {}

    void postTweet(int userId, int tweetId) {
        tweets[userId].push_back({++timer, tweetId});
    }

    vector<int> getNewsFeed(int userId) {
        priority_queue<pair<int, int>> pq;
        auto collect = [&](int uid) {
            auto it = tweets.find(uid);
            if (it == tweets.end()) return;
            for (auto& t : it->second) pq.push(t);
        };
        collect(userId);
        for (int uid : following[userId]) collect(uid);
        vector<int> res;
        while (!pq.empty() && res.size() < 10) {
            res.push_back(pq.top().second);
            pq.pop();
        }
        return res;
    }

    void follow(int followerId, int followeeId) {
        if (followerId != followeeId) following[followerId].insert(followeeId);
    }

    void unfollow(int followerId, int followeeId) {
        following[followerId].erase(followeeId);
    }
};
```

---

**Runtime** 3 ms · **Memory** 44 MB

<sub>Synced by AILeetHub on 2026-06-08.</sub>
