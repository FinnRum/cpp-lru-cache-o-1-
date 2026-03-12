#include "lru_cache.h"

lru_cache::lru_cache(int capacity) : capacity(capacity) {
}

int lru_cache::get(int key) {
    std::unordered_map<int, cache_node>::iterator iterator = cache.find(key);
    if (iterator == cache.end()) {
        return -1;
    }
    update_list(iterator);
    return iterator->second.value;
}

void lru_cache::put(int key, int value) {
    std::unordered_map<int, cache_node>::iterator iterator = cache.find(key);

    if (iterator != cache.end()) {
        iterator->second.value = value;
        update_list(iterator);
        return;
    }

    if (cache.size() >= capacity) {
        evict();
    }

    cache[key].value = value;
    lru_list.push_front(key);
    cache[key].it = lru_list.begin();
}

void lru_cache::evict() {
    int key = lru_list.back();
    cache.erase(key);
    lru_list.pop_back();
}

void lru_cache::evict(std::unordered_map<int, lru_cache::cache_node>::iterator iterator) {
    if (iterator == cache.end()) {
        return;
    }
    lru_list.erase(iterator->second.it); //Aus LRU List entfernen.
}

void lru_cache::update_list(std::unordered_map<int, lru_cache::cache_node>::iterator iterator) {
    lru_list.splice(lru_list.begin(), lru_list, iterator->second.it);
    iterator->second.it = lru_list.begin(); //Iterator neu setzen.
}
