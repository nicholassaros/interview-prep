class MyHashSet {
public:

    vector<int> hashSet;
    MyHashSet() {
        hashSet = vector<int>(1000001, -1);
    };
    
    void add(int key) {
        hashSet[key] = key;
    }
    
    void remove(int key) {
        hashSet[key] = -1;
    }
    
    bool contains(int key) {
        if(hashSet[key] == -1) {
            return false;
        }
        return true;
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */