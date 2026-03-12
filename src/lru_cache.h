
#ifndef LRU_CACHE_H
#define LRU_CACHE_H

#include <list>
#include <unordered_map>

class lru_cache {
    int capacity;
    std::list<int> lru_list;

    struct cache_node {
        int value;
        std::list<int>::iterator it;
    };

    std::unordered_map<int, cache_node> cache;

    public:
      lru_cache(int capacity);
      int get(int key);
      void put(int key, int value);

    private:
      void evict();
      void evict(std::unordered_map<int, cache_node>::iterator iterator);
      void update_list(std::unordered_map<int, cache_node>::iterator iterator);
};

#endif //LRU_CACHE_H
