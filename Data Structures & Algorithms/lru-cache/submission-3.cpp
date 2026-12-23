class LRUCache {
public:
    unordered_map<int, pair<int,list<int>::iterator>> myMap;
    list<int> order;
    int capacity;
    LRUCache(int capacity) {

        
        this->capacity = capacity;
    }
    
    int get(int key) {

        if(myMap.find(key) == myMap.end())
        {
            return -1;
        }

        order.erase(myMap[key].second);
        order.push_back(key);
        myMap[key].second = --order.end();

        return myMap[key].first;

    }
    
    void put(int key, int value) {

        if(myMap.find(key) != myMap.end())
        {
            order.erase(myMap[key].second);
        }
        else
        {
            if(myMap.size() == capacity)
            {
                myMap.erase(order.front());
                order.pop_front();
            }
        }
        order.push_back(key);

        myMap[key].first = value;
        myMap[key].second = --order.end();
        
    }
};
