class Solution {
public:
    bool backspaceCompare(string s, string t) {
        stack<char> st1;
        stack<char> st2;
        for(int i = 0 ; i<s.length() ; i++){
            char ch1 = s[i];
            if (ch1 >= 'a' && ch1<='z'){
                st1.push(ch1);
            }
            else{
                if(!st1.empty()){
                    st1.pop();
                }
            }
        }
        for(int i = 0 ; i<t.length() ; i++){
            char ch2 = t[i];
            if (ch2 >= 'a' && ch2<='z'){
                st2.push(ch2);
            }
            else{
                if(!st2.empty()){
                    st2.pop();
                }
            }
        }
        while(!st1.empty() && !st2.empty()){
           char top1 = st1.top();
           char top2 = st2.top();
           if(top1!=top2){
            return false;
           }
           else{
            st1.pop();
            st2.pop();
           }
        }
        return st1.empty() && st2.empty(); 
    }
};