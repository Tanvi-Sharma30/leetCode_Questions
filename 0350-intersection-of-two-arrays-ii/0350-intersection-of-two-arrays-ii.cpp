class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size();
        int m = nums2.size();
        vector<int> ans;
        unordered_map<int,int> freq;
        for(int x: nums1) freq[x]++;
        for(int i=0;i<m;i++){
            if(freq.find(nums2[i])!=freq.end() && freq[nums2[i]]!=0) {
                ans.push_back(nums2[i]);
                freq[nums2[i]]--;
                }
        }
        return ans;
    }
};