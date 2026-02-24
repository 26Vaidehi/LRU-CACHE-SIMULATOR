#ifndef LRU_CACHE_H
#define LRU_CACHE_H

#include <unordered_map>
#include <list>
using namespace std;

class LRUCache {
private:
    int capacity;
    list<pair<int,int>> dll;
    unordered_map<int, list<pair<int,int>>::iterator> cache;

public:
    LRUCache(int cap);
    int get(int key);
    void put(int key, int value);
    void display();
};

#endif