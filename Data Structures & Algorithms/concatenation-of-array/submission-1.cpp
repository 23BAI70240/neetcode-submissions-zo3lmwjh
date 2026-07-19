class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector<int> arr(2*nums.size());
        for (int i=0;i<nums.size();i++){
            arr[i]=nums[i];
            arr[nums.size()+i]=nums[i];
        }
        return arr;
    }
};