//leetcode 217 Contains Duplicate solutions
//https://leetcode.com/problems/contains-duplicate

class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        
        for (int i = 1; i < nums.size(); i++) {
            if (nums[i] == nums[i - 1]) {
                return true;
            }
        }
        return false;
        
    }
};

//we use the sorting method to check for duplicates in the array. By sorting the array first, we can easily compare adjacent elements to see if any duplicates exist. If we find two consecutive elements that are equal, we return true, indicating that a duplicate exists. If we finish checking all elements without finding any duplicates, we return false.