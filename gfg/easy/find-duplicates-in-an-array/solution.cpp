class Solution {
  public:
    vector<int> findDuplicates(vector<int>& arr) {
        // code here
        unordered_map<int,int>mp; 
        
        for(int e : arr){
            mp[e]++;
        }
        
        vector<int>v;
        
        for(auto e : mp){
            if(e.second >= 2)
               v.push_back(e.first);
        }
        
        return v;
    }
};