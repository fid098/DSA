class LRUCache {
private:
    struct Node{
        int key;
        int value;
        Node* prev;
        Node* next;

        Node(int k, int v){
            key = k;
            value = v;
            prev = nullptr;
            next = nullptr;
        }
    };

    std::unordered_map<int,Node*> cache;
    int capacity;
    Node* head;
    Node* tail;

    void putafterhead(Node* node){
        node->prev = head;
        node->next = head->next;

        head->next->prev = node;
        head->next = node;
    }

    void deleteNode(Node* node){
        Node* prevnode = node->prev;
        Node* nextnode = node->next;

        prevnode->next = nextnode;
        nextnode->prev = prevnode;
    }

    void movetofront(Node* node){
        deleteNode(node);
        putafterhead(node);
    }
public:
    LRUCache(int capacity) {
        this->capacity = capacity;
        head = new Node(-1, -1);
        tail = new Node(-1, -1);

        head->next = tail;
        tail->prev = head;
    }
    
    int get(int key) {
        if (cache.find(key) == cache.end()){
            return -1;
        }
        Node* node = cache[key];
        movetofront(node);
        return node->value;
    }
    
    void put(int key, int value) {
        if (cache.find(key) != cache.end()){
            Node* node = cache[key];
            node->value = value;
            movetofront(node);
            return;
        }

        Node* node = new Node(key, value);
        cache[key] = node;
        putafterhead(node);

        if (cache.size() > capacity){
            Node* lru = tail->prev;
            deleteNode(lru);
            cache.erase(lru->key);
            delete lru;
        }
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */