class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        std::stack<int> calcstack;
        int i = 0; 
        int result;
        int token_len = tokens.size();
        while (i < token_len) {
            string token = tokens[i];
            // cout << "token " <<  i << " " << token << std::endl;
            char token_char = static_cast <unsigned char> (token[0]);
            if (token.size() == 1 && !std::isalnum(token_char)) {
                // token char is an operand
                int num2 = calcstack.top();
                calcstack.pop();
                int num1 = calcstack.top();
                calcstack.pop();

                switch (token_char) {
                    case '+':
                        result = num1 + num2;
                        break;
                    case '-':
                        result = num1 - num2;
                        break;
                    case '*':
                        result = num1 * num2;
                        break;
                    case '/':
                        result = num1 / num2; 
                        break;
                    default:
                        break;
                }
                calcstack.push(result);
                // std::cout << "result " << result << std::endl;
            } else {
                // token is a number
                calcstack.push(std::stoi(token));
            }
            i++;
        }
        result = calcstack.top();
        return result;
    }
};
