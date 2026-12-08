class RandomizedSet {
    std::unordered_map<int, int> numMap;
    std::vector<int> numList;
public:
    RandomizedSet() {
        /*
            insert inserts an item into set if not present, returns true if not present
            returns false otherwise

            remove removes val from set if present, returns true if present, false otherwise

            getrandom, returns a random element from the current set of elements 
            its guaranteed that at least one element exists when this method is called
            each element have the same prob of being returned 

            needs to work in o(1) time 
        */

    }
    
    bool insert(int val) {
        if (!numMap.count(val)){
            numMap[val] = numList.size();
            numList.push_back(val);
            return true;
        }
        return false;
    }
    
    bool remove(int val) {
        if (numMap.count(val)){
            int index = numMap[val];
            int lastval = numList[numList.size() - 1];
            numList[index] = lastval;
            numMap[lastval] = index;
            numList.pop_back();
            numMap.erase(val);
            return true;
        }
        return false;
        
    }
    
    int getRandom() {
        random_device rd;
        mt19937 gen(rd());

        // Random index
        uniform_int_distribution<> dist(0, numList.size() - 1);

        int randomValue = numList[dist(gen)];
        return randomValue;
    }
};

/**
 * Your RandomizedSet object will be instantiated and called as such:
 * RandomizedSet* obj = new RandomizedSet();
 * bool param_1 = obj->insert(val);
 * bool param_2 = obj->remove(val);
 * int param_3 = obj->getRandom();
 */