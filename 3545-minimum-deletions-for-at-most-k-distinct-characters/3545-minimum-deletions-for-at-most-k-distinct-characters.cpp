class Solution {
public:
    int minDeletion(string s, int k) {
        
        map<char, int> m;

        int n= s.size();
        for(int i=0; i<n; i++){
            m[s[i]]++;
        }

        int p= m.size();
        if(p==k){
            return 0;
        }

        vector<int> vec;

        for(auto i: m){
            vec.push_back(i.second);
        }

        sort(vec.begin(), vec.end());

        int q= p-k;

        int ans=0;
        for(int i= 0; i<q; i++){
            ans+= vec[i];
        }

        return ans;


    }
};