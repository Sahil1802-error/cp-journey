//leetcode 136 Single Number
//https://leetcode.com/problems/single-number

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ans =0;
        for( int val : nums)
        {
            ans ^= val;
        }
        return ans;
        
    }
};

//The bitwise XOR operator (^) is used to find the single number in the array. The property of XOR is that it returns 0 when two identical numbers are XORed together, and it returns the number itself when XORed with 0. Therefore, by XORing all the numbers in the array, the duplicate numbers will cancel each other out, leaving only the single number.
//Time complexity: O(n), where n is the number of elements in the input array nums. We iterate through the array once, performing a constant-time XOR operation for each element.