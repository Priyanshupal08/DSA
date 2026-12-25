class Solution {
  public:
    vector<int> intersection(vector<int>& a, vector<int>& b) {
        
        
        int n= a.size();
        int m= b.size();
        
        
        vector<int> res;
        
        int i=0, j=0;
        
        while(i<n && j<m){
            
            if(a[i]<b[j]){
                i++;
            }
            else if(b[j]<a[i]){
                j++;
            }
            
            else{
                
                if(res.empty() || res.back()!= a[i]){
                    res.push_back(a[i]);
                }
                
                i++;
                j++;
                
            }
            
        }
        return res;
        
        
    }
};