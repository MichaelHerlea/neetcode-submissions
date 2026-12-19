class MyHashSet {
private:
    vector<bool> my_hash_set = vector<bool>(1000001, false);

public:
    MyHashSet() {
        
    }

    void add(int key) {
        my_hash_set[key] = true;
    }

    void remove(int key) {
        my_hash_set[key] = false;
    }

    bool contains(int key) {
        return my_hash_set[key];
    }
};