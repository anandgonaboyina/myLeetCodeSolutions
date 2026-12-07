// oops design minimal state variables
class MyStack {
    queue<int> q;
public:
    void push(int x)
    {
        q.push(x);
        int n = q.size();
        for(int i=0; i<n-1; i++)
        {
            q.push(q.front());
            q.pop();
        }
    }
    int pop()
    {
        int last = q.front();
        q.pop();
        return last;
    }
    int top()
    {
        return q.front();
    }
    bool empty()
    {
        return q.empty();
    }

};




// intial trail
/*
class MyStack {
    queue<int> q;
    int topN = -1;
public:
    MyStack() {
        
    }
    
    void push(int x) {
        q.push(x);
        topN = x;
    }
    
    int pop() {
        if(q.empty()) return -1;
        int temp;
        for(int i=0; i<q.size()-1; i++)
        {
            temp = q.front();
            q.push(temp);
            q.pop();
        }
        topN = temp;
        int last = q.front();
        q.pop();
        return last;
    }
    
    int top() {
        return topN;
    }
    
    bool empty() {
        return q.empty();
    }
};

*/

/**
 * Your MyStack object will be instantiated and called as such:
 * MyStack* obj = new MyStack();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->top();
 * bool param_4 = obj->empty();
 */