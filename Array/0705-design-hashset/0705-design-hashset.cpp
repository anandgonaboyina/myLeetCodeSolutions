//for big k values the array size get too big so space limit exceed
class MyHashSet {
    int numBuckets;
    vector<list<int>> buckets;
public:
    MyHashSet() {
        numBuckets = 1000;
        buckets.resize(numBuckets);
    }
    int hashMapFunction(int k)
    {
        return k % numBuckets;
    }

    void add(int key) {
        if(contains(key)) return;
        int i = hashMapFunction(key);
        buckets[i].push_back(key);
    }
    
    void remove(int key) {
        int i = hashMapFunction(key);
        buckets[i].remove(key);
    }
    
    bool contains(int key) {
        int k = hashMapFunction(key);
        for(auto it = buckets[k].begin(); it != buckets[k].end(); it++)
        {
            if(*it == key) return true;
        }
        return false;
    }
};

/**
// as 0 <= k <= 10^6 so a coO(1)
class MyHashSet {
    vector<int> vt;
public:
    MyHashSet() {
        vt.resize(100001, false);
    }
    
    void add(int key) {
        vt[key] = true;
    }
    
    void remove(int key) {
        vt[key] = false;
    }
    
    bool contains(int key) {
        return vt[key];
    }
};


//bit optimized but still O(1) for contains and remove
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
        for(int i=0; i<vt.size(); i++)
        {
            if(key == vt[i])
            {
                vt[i]= vt.back();
                vt.pop_back();
                return;
            }
        }
        return;
    }
    
    bool contains(int key) {
        for(int i=0; i<vt.size(); i++)
        {
            if(key == vt[i])
                return true;
        }
        return false;
    }
};












  intial trail too much time taking 5% beats
/* Your MyHashSet object will be instantiated and called as such:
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

 */
