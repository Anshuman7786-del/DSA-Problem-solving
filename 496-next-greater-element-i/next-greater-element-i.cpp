class Solution {
public:
 // Using monotonic stack
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2){
        
        stack<int>st;
        unordered_map<int, int> mp;

        for(int i = nums2.size() - 1; i >= 0; i--){
            while(!st.empty() && st.top() <= nums2[i]){
                st.pop();
            }
            if(st.empty()){
                mp[nums2[i]] = -1;
            }
            else{
                mp[nums2[i]] = st.top();
            }
            st.push(nums2[i]);
        }

        vector<int>ans;
        for(int i = 0; i < nums1.size(); i++){
            ans.push_back(mp[nums1[i]]);
        }
        return ans;
    }

// Brute force approach
  /*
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
  */
};