class LRUCache {
private:
    int capacity;
    struct Node{
        int key,value;
        struct Node *next,*prev;

        Node(int k,int v){
            key=k;
            value=v;
            next=prev=NULL;
        }
    };
    struct Node *head,*tail;
    unordered_map<int,Node*> mp;
public:
    LRUCache(int capacity) {
        this->capacity=capacity;
    }
    
    int get(int key) {
        if(mp.find(key)==mp.end())return -1;
        else{
            if(mp[key]==tail)if(mp[key]->prev !=NULL)tail=mp[key]->prev;
            if(mp[key]==head)return mp[key]->value;
            if(mp[key]->prev !=NULL)mp[key]->prev->next=mp[key]->next;
           if(mp[key]->next !=NULL) mp[key]->next->prev=mp[key]->prev;
            head->prev=mp[key];
            mp[key]->next=head;
            mp[key]->prev=NULL;
            head=mp[key];
             return mp[key]->value;}
    }
    
    void put(int key, int value) {
        if (mp.find(key) != mp.end()) {
            mp[key]->value = value;
            get(key);
            return;
        }
        if(mp.size()==capacity){
            if(tail->prev !=NULL)tail->prev->next=NULL;
            mp.erase(tail->key);
            if(tail->prev !=NULL)tail=tail->prev;
            
        }
        struct Node *temp=new Node(key,value);
        if(mp.size()==0){
            head=temp;
            tail=head;
            mp[key]=temp;
            return;            
            }
        temp->next=head;
        head->prev=temp;
        mp[key]=temp;
        head=temp;
        
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */