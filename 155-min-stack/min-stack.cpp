class MinStack {
    stack<int> store;
    stack<int> min;
public:
    MinStack() {
        min.push(INT_MAX);
    }
    
    void push(int val) {
        int topOfMin = min.top();
        if(topOfMin>=val){
            min.push(val);
        }
        store.push(val);
    }
    
    void pop() {
        int topOfStore = store.top();
        int topOfMin = min.top();
        if(topOfStore == topOfMin){
            min.pop();
        }
        store.pop();
    }
    
    int top() {
        return store.top();
    }
    
    int getMin() {
        return min.top();
    }
};
//O(1)
//O(2*n)
//
/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(val);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */