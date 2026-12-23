class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        for(int  i =0 ; i<tokens.size() ; i++){
            string ch = tokens[i];
            if(ch !="+" && ch != "-" && ch != "/" && ch !="*"){
                st.push(stoi(ch));
            }
            else{
                if(ch == "+"){
                    int num1 = st.top();
                    st.pop();
                    int num2 =st.top();
                    st.pop();
                    int sum = num1+num2;
                    st.push(sum);      
                }
                else if(ch == "*"){
                    int num1 = st.top();
                    st.pop();
                    int num2 =st.top();
                    st.pop();
                    int prod = num1*num2;
                    st.push(prod);                   
                }
                else if(ch == "/"){
                    int num1 = st.top();
                    st.pop();
                    int num2 =st.top();
                    st.pop();
                    int div = num2/num1;
                    st.push(div);
                }
                else{
                    int num1 = st.top();
                    st.pop();
                    int num2 =st.top();
                    st.pop();
                    int sub = num2-num1;
                    st.push(sub);
                }
            }
        }
        int value = st.top();
        return value;
    }
};