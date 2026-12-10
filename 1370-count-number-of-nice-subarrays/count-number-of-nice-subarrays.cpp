class Solution {
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        int l = 0, r = 0;
        int oddCnt = 0, evenCnt = 0;
        int cnt = 0;

        while(r < nums.size()){
            if(nums[r] % 2 == 1){
                oddCnt++;
                evenCnt = 0;
            }
            while(oddCnt > k){
                if(nums[l] % 2 == 1){
                    oddCnt--;
                }
                l++;
            }
            if(oddCnt == k){
                while(nums[l] % 2 == 0){
                    evenCnt++;
                    l++;
                }
                cnt += evenCnt + 1;
            }
            r++;
        }
        return cnt;
    }
};