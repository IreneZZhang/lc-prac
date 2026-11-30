class Solution {
public:
    bool isValid(string s) {
        if (s.size() % 2 != 0) {
            return false; 
        }

        std::stack<char> st;

        for (char c: s) {
            switch (c) {
                case '(': st.push(')'); break;
                case '[': st.push(']'); break;
                case '{': st.push('}'); break;
                default: // for closing bracket
                    if (st.empty() || st.top() != c) {
                        return false; 
                    }
                    st.pop();
                    break;
            }
        }

        return st.empty();
    }
};
