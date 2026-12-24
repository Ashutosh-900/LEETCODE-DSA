class Solution {
public:
    string minRemoveToMakeValid(string s) {
        stack<int> st;
        vector <int> removeIndex;
        for(int i = 0 ; i<s.length() ; i++){
            char ch = s[i];
            if(ch == '('){
                st.push(i);
            }
           else if(ch == ')'){
            if(!st.empty()){
                st.pop();
            }
            else{
                removeIndex.push_back(i);
            }
           }
        }
        while(!st.empty()){
            int index = st.top();
            removeIndex.push_back(index);
            st.pop();
        }
        sort(removeIndex.begin(),removeIndex.end());
        int n = removeIndex.size(); 
        for(int i = n-1 ; i>=0 ; i--){
            s.erase(removeIndex[i],1);
        }
        return s;  
    }
};