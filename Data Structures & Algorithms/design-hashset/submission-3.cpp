class MyHashSet {
private:
    vector<bool> my_hash_set;

public:
    MyHashSet() {
        my_hash_set.assign(1000001, false);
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