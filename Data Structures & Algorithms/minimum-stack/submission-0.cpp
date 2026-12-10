class MinStack {
    
public:
    stack<int> orderstack;  
    stack<int> minstack;

    MinStack() {
        
    }
    
    void push(int val) {
        orderstack.push(val);
        if (minstack.size() > 0) {
            minstack.push(std::min(val, minstack.top())); // keep the top element minimum
        } else {
            minstack.push(val);
        }
    }
    
    void pop() {
        orderstack.pop(); // remove top element
        minstack.pop();
        // std::cout << "top minstack" << minstack.top() << '\n'; 
    }
    
    int top() {
        return orderstack.top();
    }
    
    int getMin() {
        return minstack.top();
    }
};
