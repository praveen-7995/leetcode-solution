class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {

        int n = arr.size();

        unordered_map<string  , int>mp;

        for(const string& x : arr){
            mp[x]++;
        }        
        for(const string& x : arr){
            if(mp[x] == 1){
                k--;
                if(k == 0){
                    return x;
                }
            }
        }
        return "";
    }
};