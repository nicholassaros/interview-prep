class MyHashSet {
public:


    vector<list<int>> hashSet;

    MyHashSet() {
        hashSet = vector<list<int>>(10000);
    }
    
    void add(int key) {
        hashSet[key % 10000].remove(key);
        hashSet[key % 10000].push_front(key);
    }
    
    void remove(int key) {
        hashSet[key % 10000].remove(key);
    }
    
    bool contains(int key) {

        auto linkedList = hashSet[key % 10000];
        for(auto it = linkedList.begin(); it != linkedList.end(); it++) {
            if(*it == key) {
                return true;
            }
        }
        return false;
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */