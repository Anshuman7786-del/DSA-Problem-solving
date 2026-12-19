class Solution {
public:
  
  // Brute force approach
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size();
        vector<int>ans(n, -1);

        for(int i = 0; i < n; i++){
            int j = 0;

            // Find nums1[i] in nums2
            while(j < nums2.size() && nums2[j] != nums1[i]){
                j++;
            }
            // Next greater element
            for(int k = j + 1; k < nums2.size(); k++){
                if(nums2[k] > nums1[i]){
                    ans[i] = nums2[k];
                    break;
                }
            }
        }
        return ans;
    }
};