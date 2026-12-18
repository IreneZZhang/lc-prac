class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        std::stack<int> temp_stack; 
        int n = temperatures.size();
        vector<int> result(n, 0);
        for (int i = 0; i < n; i++) {
            if (temp_stack.empty()) {
                temp_stack.push(i);
            } else {
                    while (!temp_stack.empty() && temperatures[temp_stack.top()] < temperatures[i]) {
                        result[temp_stack.top()] = i - temp_stack.top(); // the difference in indices

                        // cout << "cur index: " << i << endl;
                        // cout << "temp stack top element: " << temp_stack.top() << endl;
                        temp_stack.pop();
                    } 
                    // push the current temperature
                    temp_stack.push(i);
            }
        }
        return result;
    }
};
