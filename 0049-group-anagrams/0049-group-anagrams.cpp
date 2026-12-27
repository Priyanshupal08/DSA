class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {

        unordered_map<string, vector<string>> m;

        for(string s: strs){

            string temp= s;
            sort(temp.begin(), temp.end());

            if(m.find(temp)!= m.end()){
                m[temp].push_back(s);
            }
            
            else{
                m[temp]= {s};
            }
        }

        vector<vector<string>> ans;

        for(auto i: m){
            ans.push_back(i.second);
        }

        return ans;
    }
};