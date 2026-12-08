class MinStack {
    list<int> ll;
    list<int> minList;

public:
    MinStack() {
        
    }
    
    void push(int value) {
        ll.push_front(value);

        if(minList.empty() || value <= minList.front()){
            minList.push_front(value);
        }
    }
    
    void pop() {
        if(ll.front() == minList.front()){
            minList.pop_front();
        }

        ll.pop_front();
    }
    
    int top() {
        return ll.front();
    }
    
    int getMin() {
        return minList.front();
    }
};


/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */