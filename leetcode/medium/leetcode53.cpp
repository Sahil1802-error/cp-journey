//leetcode 53 maximum subarray 
//https://leetcode.com/problems/maximum-subarray
//Understood the problem , but used brute approach to solve it



class Solution {
public:
    int maxSubArray(vector<int>& nums) {
      int currSum =0; 
      int maxSum=INT_MIN;
        for( int val : nums)
        {
            currSum += val;
            maxSum = max(currSum , maxSum);
            if(currSum<0)
            {
                currSum = 0;
            }
        }
        return maxSum;
    }
};

// The current approach is solved using Kadane's algorithm which is an efficient way to solve the maximum subarray problem in O(n) time complexity. The algorithm iterates through the array while maintaining a current sum and a maximum sum found so far. If the current sum becomes negative, it resets to zero, as any negative sum would not contribute positively to future sums. This ensures that we always consider the best possible subarray ending at each index.
// This approach I understood after watching the video of Apna College.