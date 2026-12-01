
class LRUCache {
private:
    int capacity;
    list<pair<int, int>> lru;
    unordered_map<int, list<pair<int, int>>::iterator> mp;

public:
    LRUCache(int capacity) {
        this->capacity = capacity;
    }

    int get(int key) {
        if (mp.find(key) == mp.end()) {
            return -1;
        }

        // Move recently used element to front
        lru.splice(lru.begin(), lru, mp[key]);

        return mp[key]->second;
    }

    void put(int key, int value) {
        // If key already exists, update it
        if (mp.find(key) != mp.end()) {
            mp[key]->second = value;
            lru.splice(lru.begin(), lru, mp[key]);
            return;
        }

        // If cache is full, remove least recently used
        if (lru.size() == capacity) {
            int oldKey = lru.back().first;
            lru.pop_back();
            mp.erase(oldKey);
        }

        // Insert new element at front
        lru.push_front({key, value});
        mp[key] = lru.begin();
    }
};
