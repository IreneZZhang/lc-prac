class Solution {
public:
    bool isValid(string s) {
        std::stack<char> st;
        
        std::unordered_map<char, char> mapbr = {
            {']', '['},
            {')', '('},
            {'}', '{'}
        };
        vector<char> openbr = {'{', '[', '('};
        vector<char> closebr = {'}', ']', ')'};

        if (s.size() % 2 != 0) {
            return false; 
        }

        for (char br: s) {
            if (std::find(openbr.begin(), openbr.end(), br) != openbr.end()) {
                // std::cout << "open" << br << std::endl;
                st.push(br);
            } else if (std::find(closebr.begin(), closebr.end(), br) != closebr.end()) {

                if (st.empty()) {
                    return false; 
                }

                char topval = st.top();
                // std::cout << "topval" << topval << std::endl;
                if (topval != mapbr[br]) {
                    return false; 
                }
                st.pop(); // verified good
            }
        }

        if (st.empty()) {
            return true; 
        }
        return false; 
    }
};
