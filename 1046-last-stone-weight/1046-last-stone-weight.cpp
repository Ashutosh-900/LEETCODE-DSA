class Solution {
public:
    int lastStoneWeight(vector<int>& arr) {
        priority_queue <int> pq;
        for(int ele : arr){
            pq.push(ele);
        }
        while(pq.size()>1){
            int top1 = pq.top();
            pq.pop();
            int top2 = pq.top();
            pq.pop();
            if(top1 != top2){
                pq.push(top1-top2);
            }
        }
        if(pq.size() == 1) return pq.top();
        else return 0;
    }
};