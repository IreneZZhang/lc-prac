class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        std::stack<int> temp_stack; 
        int n = temperatures.size();
        vector<int> result(n, 0);
        for (int i = 0; i < n; i++) {
           
            
            while (!temp_stack.empty() && temperatures[temp_stack.top()] < temperatures[i]) {
                int prev = temp_stack.top();
                result[prev] = i - prev; // the difference in indices
                temp_stack.pop();
            } 
            // push the current temperature
            temp_stack.push(i);
    }
        
        return result;
    }
};
