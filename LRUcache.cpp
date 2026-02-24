#include "LRUCache.h"
#include <iostream>
using namespace std;

LRUCache::LRUCache(int cap) {
    capacity = cap;
}

int LRUCache::get(int key) {
    if (cache.find(key) == cache.end()) {
        return -1;
    }

    auto it = cache[key];
    int value = it->second;

    dll.erase(it);
    dll.push_front({key, value});
    cache[key] = dll.begin();

    return value;
}

void LRUCache::put(int key, int value) {

    if (cache.find(key) != cache.end()) {
        dll.erase(cache[key]);
    }
    else if (dll.size() == capacity) {
        auto last = dll.back();
        cache.erase(last.first);
        dll.pop_back();
    }

    dll.push_front({key, value});
    cache[key] = dll.begin();
}

void LRUCache::display() {
    cout << "\nCurrent Cache (Most Recent -> Least Recent)\n";
    cout << "-------------------------------------------\n";

    for (auto it : dll) {
        cout << "Key: " << it.first 
             << " | Value: " << it.second << endl;
    }

    cout << "-------------------------------------------\n";
}