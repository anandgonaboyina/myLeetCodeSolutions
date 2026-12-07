class MyHashSet {
    vector<int> vt;
public:
    MyHashSet() {
        
    }
    
    void add(int key) {
        if(!contains(key))
            vt.push_back(key);
    }
    
    void remove(int key) {
        if(vt.empty()) 
            return;
        for(int i=0; i<vt.size(); i++)
        {
            int k = vt.size()-1 - i;
            i = (vt[i]==key) ? i : (vt[k] == key? k : i);
            if(vt[i] == key)
            {

                for(int j=i; j < vt.size()-1; j++)
                {
                    vt[j] = vt[j+1];
                }
                vt.pop_back();
                return;
            }
        }
            
    }
    
    bool contains(int key) {
        for(int i=0; i<vt.size(); i++)
        {
            if(vt[i]==key) 
                return true;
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