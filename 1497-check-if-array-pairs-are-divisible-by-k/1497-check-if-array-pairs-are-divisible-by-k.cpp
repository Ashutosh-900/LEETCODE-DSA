class Solution {
public:
    bool canArrange(vector<int>& arr, int k) {
        for(int i=0 ; i< arr.size() ; i++){
            arr[i] = ((arr[i] % k)+k) % k;
        }
        unordered_map <int,int> mp;
        for(int num : arr){
            mp[num]++;
        }
        if(mp.find(0) != mp.end()){
            if(mp[0] %2 != 0) return false;
            mp.erase(0);
        }
        for(auto x : mp){
           int key = x.first;
           int rem = k-key;
           if(mp.find(rem) == mp.end()) return false;
           if(mp[key] != mp[rem]) return false;
        }
        return true;  
    }
};