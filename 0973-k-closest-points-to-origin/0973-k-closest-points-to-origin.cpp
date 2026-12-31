class Solution {
public:
    typedef pair<int ,vector<int>> pi ;
    vector<vector<int>> kClosest(vector<vector<int>>& arr, int k) {
        priority_queue<pi> pq;
        for(auto v : arr){
            int x = v[0];
            int y = v[1];
            int dis = x*x + y*y;
            pq.push({dis,v});
            if(pq.size()>k) pq.pop();
        }
        vector<vector<int>> ans;
        while(pq.size()>0){
            vector<int> points = pq.top().second;
            ans.push_back(points);
            pq.pop();
        }
        return ans;
        
    }
};