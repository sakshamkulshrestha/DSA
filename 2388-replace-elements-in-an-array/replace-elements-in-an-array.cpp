class Solution {
public:
    vector<int> arrayChange(vector<int>& v, vector<vector<int>>& o) {
        unordered_map<int, int> map;
        for(int i=0; i<v.size(); ++i){
            map[v[i]] = i;
        }

        for(int j=0; j<o.size(); j++){
            int a = o[j][0];
            int b = o[j][1];

            int idx = map[a];
            v[idx] = b;
            map[b] = idx;
            map.erase(a);
        }

        return v;
    }
};