class Solution {
  public:
    bool isPalinArray(vector<int> &arr) {
        // code here
        
        bool chk = true;
        
        for(int i=0; i<arr.size(); i++){
            
             int e = arr[i]; 
             
             string elem = to_string(e);
             
             reverse(elem.begin(), elem.end());
             
             
             int newElement = stoi(elem);
             
             if(e != newElement)
                 chk=false;
        }
        return chk;
    }
};