class Solution {
public:
    long long appealSum(string s) {

        vector<int> last_seen(26, -1);
        
        long long curr_sum = 0;
        long long total_sum = 0;
        
        for (int i = 0; i < s.length(); i++) {
            int char_idx = s[i] - 'a';
            curr_sum += (i - last_seen[char_idx]);
            
            total_sum += curr_sum;
            last_seen[char_idx] = i;
        }
        
        return total_sum;
    }
};