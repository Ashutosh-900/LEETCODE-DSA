class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack <int> s;
        for(int i = 0 ; i<operations.size() ; i++){
            string str = operations[i];
            if(str == "C"){
                s.pop();
            }
            else if(str == "D"){
                int a = s.top();
                s.push(2*a);
               
            }
            else if(str == "+"){
                int top1 = s.top();
                s.pop();
                int top2 = s.top();
                s.pop();
                s.push(top2);
                s.push(top1);
                int sum = top1 + top2;
                s.push(sum);
            }
            else{
                s.push(stoi(str));
            }
        }
        int ans = 0;

        while(!s.empty()){
            ans += s.top();
            s.pop();
        }
        return ans;  
    }
};