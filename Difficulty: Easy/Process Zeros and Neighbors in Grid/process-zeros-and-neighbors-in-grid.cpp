class Solution {
  public:
    void makeZeros(vector<vector<int>>& mat) {
        // code here
        
        int n= mat.size();
        int m= mat[0].size();
        
        
        vector<pair<int, int>> vec;
        vector<int> ans;
        
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                
                int sum=0;
                if(mat[i][j]==0){
                    
                    vec.push_back({i,j});
                
                    if(j-1<m && j-1>=0){
                        sum+=mat[i][j-1];
                    }
                    
                    if(j+1<m && j+1>=0){
                        sum+=mat[i][j+1];
                    }
                    
                    if(i-1<n && i-1>=0){
                        sum+=mat[i-1][j];
                    }
                    
                    if(i+1<n && i+1>=0){
                        sum+=mat[i+1][j];
                    }
                    
                    ans.push_back(sum);
                }
                
            }
        }
        
        
        for(int k=0; k<vec.size(); k++){
            
            int i=vec[k].first;
            int j=vec[k].second;
            
            mat[i][j]= ans[k];
            
            if(j-1<m && j-1>=0){
                mat[i][j-1]=0;
            }
            
            if(j+1<m && j+1>=0){
                mat[i][j+1]=0;
            }
            
            if(i-1<n && i-1>=0){
                mat[i-1][j]=0;
            }
            
            if(i+1<n && i+1>=0){
                mat[i+1][j]=0;
            }
            
        }
        
        
        
        // vector<pair<int,int>> rep;
        // int ind=0;
        
        // for(int i=0; i<n; i++){
        //     for(int j=0; j<m; j++){
                
        //         if(ind<rep.size()){
        //             if(rep[ind].first==i && rep[ind].second==j){
        //                 ind++;
        //                 continue;
        //             }
        //         }
                
        //         if(mat[i][j]==0){
                    
                    
        //             if(j-1<m && j-1>=0){
        //                 mat[i][j]+=mat[i][j-1];
        //                 // mat[i][j-1]=0;
        //                 rep.push_back({i,j-1});
        //                 ind++;
                        
        //             }
                    
        //             if(j+1<m && j+1>=0){
        //                 // if(ind<rep.size()){
        //                 //     if(rep[ind].first==i && rep[ind].second==j){
        //                 //         ind++;
        //                 //         continue;
        //                 //     }
        //                 // }
                        
        //                 mat[i][j]+= mat[i][j+1];
        //                 // mat[i][j+1]=0;
                        
        //                 rep.push_back({i,j+1});
        //             }
                    
        //             if(i-1<n && i-1>=0){
                        
        //                 mat[i][j]+=mat[i-1][j];
        //                 // mat[i-1][j]=0;
        //                 rep.push_back({i-1,j});
        //                 ind++;
        //             }
                    
        //             if(i+1<n && i+1>=0){
        //                 // if(ind<rep.size()){
        //                 //     if(rep[ind].first==i && rep[ind].second==j){
        //                 //         ind++;
        //                 //         continue;
        //                 //     }
        //                 // }
                        
        //                 mat[i][j]+=mat[i+1][j];
        //                 // mat[i+1][j]=0;
        //                 rep.push_back({i+1,j});
        //             }
                    
        //         }
                
        //     }
            
        // }
        
        // for(pair<int, int> i: rep){
            
        //     mat[i.first][i.second]=0;
            
        // }
        
        
    }
};