class Solution {
public:
    bool canArrange(vector<int>& v, int k) {
        unordered_map<int, int> map;
        for(int i = 0; i < v.size(); i++){
            int rem = ((v[i] % k) + k) % k;
            if(map.count(rem)){
                map[rem]++;
            } 
            else{
                map[rem] = 1;
            }
        }

        if(map.count(0)){
            if (map[0] % 2 != 0) return false;
        }

        if(k % 2 == 0 && map.count(k / 2)){
            if (map[k / 2] % 2 != 0) return false;
        }

        int possRem = 1;
        while(!map.empty() && possRem < k){
            if(k % 2 == 0 && possRem == k / 2){
                possRem++;
                continue;
            }

            if(map.count(possRem)){
                int counter = k - possRem;
                if(map.count(counter)){
                    if (map[possRem] != map[counter]) return false;

                    map.erase(possRem);
                    map.erase(counter);
                } 
                else{
                    return false;
                }
            }
            possRem++;
        }

        return true;
    }
};