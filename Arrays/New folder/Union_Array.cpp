class Solution {
public:
    vector<int> unionArray(vector<int>& nums1, vector<int>& nums2) {
        vector<int> nums;
        int m = nums1.size();
        int n = nums2.size();

        int i = 0, j = 0;

        while(i < m && j < n) {
            if(nums1[i] <= nums2[j]) {
                if(nums.empty() || nums.back() != nums1[i])
                    nums.push_back(nums1[i]);
                i++;
            }
            else {
                if(nums.empty() || nums.back() != nums2[j])
                    nums.push_back(nums2[j]);
                j++;
            }
        }

        while(i < m) {
            if(nums.empty() || nums.back() != nums1[i])
                nums.push_back(nums1[i]);
            i++;
        }

        while(j < n) {
            if(nums.empty() || nums.back() != nums2[j])
                nums.push_back(nums2[j]);
            j++;
        }

        return nums;
    }
};