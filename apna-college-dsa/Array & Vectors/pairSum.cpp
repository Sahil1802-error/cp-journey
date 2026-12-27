#include<vector>
#include<iostream>
using namespace std;

vector<int> pairSum(vector<int> nums , int target) {
    vector<int> ans;

    int i =0, j = nums.size() - 1;

    while(i<j)
    {
        int pairSum = nums[i] + nums[j];
        if(pairSum>target)
        { j--;}
        else if(pairSum<target)
        {i++;}
        else{
            ans.push_back(i);
            ans.push_back(j);
            return ans;
        }
    }
    return ans;
}

int main()
{
    vector<int> nums = { 1, 3 , 5 , 10 };
    int target = 8;

    vector<int> ans = pairSum(nums,target);

    cout<<ans[0]<<" "<<ans[1];

    return 0;


}
