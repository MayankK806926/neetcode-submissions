class LRUCache {
private: 
    int cap;
    list<pair<int,int>> cache;
    unordered_map<int, list<pair<int, int>>::iterator> mpp;
public:
    LRUCache(int capacity): cap(capacity) {
    }
    
    int get(int key) {
        auto it = mpp.find(key);
        if(it == mpp.end()) return -1;

        cache.splice(cache.begin(),cache, it->second);
        return it->second->second;
    }
    
    void put(int key, int value) {
        auto it = mpp.find(key);
        if(it != mpp.end()){
            it->second->second = value;
            cache.splice(cache.begin(),cache,it->second);
            return;
        }

        cache.emplace_front(key,value);
        mpp[key] = cache.begin();
        if(cache.size() > cap){
            mpp.erase(cache.back().first);
            cache.pop_back();
        }
    }
};
