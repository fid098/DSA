class SnapshotArray {
private:
    int len;
    int snap_count {};
    std::vector<std::vector<std::pair<int, int>>> history;
public:
    SnapshotArray(int length) {
        /*
            an array like data structure is initialised with a given lenght 
            each element is set to 0

            set sets the element at a given index to be equal to val;

            snap takes a snapshot of the array, returns the snap id:the total number of times we called snap minus one

            brute force is to store a copy of the array for every snapshot but thats inefficient

            optimal 
            store a history of each index for every snapshot

        */
        this->len = length;
        history.resize(length);

        for (int i{}; i < len; i++){
            history[i].push_back({0,0});
        }
    }
    
    void set(int index, int val) {
        if (history[index].back().first == snap_count){
            //if still in this snap period, overwrite update instead of pushing new update
            history[index].back().second = val;
        }
        else{
            //if not in this snap period, push new snap period with val
            history[index].push_back({snap_count, val});
        }

    }
    
    int snap() {
        snap_count++;
        return snap_count - 1;
    }
    
    int get(int index, int snap_id) {
        auto& changes = history[index];

        int left = 0;
        int right = changes.size() - 1;
        while (left <= right){
            int mid = (right - left) + left / 2;
            if (changes[mid].first <= snap_id){
                left = mid + 1;
            }
            else if (changes[mid].first > snap_id){
                right = mid - 1;
            }
        }
        return changes[right].second;
    }

};

/**
 * Your SnapshotArray object will be instantiated and called as such:
 * SnapshotArray* obj = new SnapshotArray(length);
 * obj->set(index,val);
 * int param_2 = obj->snap();
 * int param_3 = obj->get(index,snap_id);
 */