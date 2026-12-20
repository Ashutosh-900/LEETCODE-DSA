class Solution {
public:
bool matches(char ch , char top)  {
    return ((ch ==')' && top =='(') || (ch == '}' && top =='{') || (ch ==']' && top =='['));

}  
public:
    bool isValid(string s) {
        stack <char> st;
        for(int  i = 0; i< s.length() ; i++){
            char ch = s[i];
            if(ch == '(' || ch =='{' || ch =='['){
                st.push(ch);
            }
            else{
                if(!st.empty()){
                    char top = st.top();
                    if(matches(ch,top)){
                        st.pop();

                    }
                    else{
                        return false;
                    }

                }
                else{
                    return false;
                }
            }
        }
        if(st.empty()){
            return true;
        }
        else{
            return false;
        }
 
    }
};