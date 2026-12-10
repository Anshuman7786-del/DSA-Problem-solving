class Solution {
public:
    int characterReplacement(string s, int k) {
        
        int l = 0, r = 0;
        int maxf = 0;      // Max freq.
        int maxLen = 0;
        int hashMap[26] = {0};

        while (r < s.size()){
            hashMap[s[r] - 'A']++;
            maxf = max(maxf, hashMap[s[r] - 'A']);
            if((r - l + 1) - maxf > k){
                hashMap[s[l] - 'A']--;
                l++;
            }
            maxLen = max(maxf, r - l + 1);
            r++;
        }
        return maxLen;
    }
};