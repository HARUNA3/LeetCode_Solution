#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
    // Time: O(n)
    // Space: O(n)

public:
    vector<int> twoSum(vector<int>& nums, int target){
        unordered_map<int, int> map;

        for(int i = 0; i < nums.size(); i++){
            int cur = nums[i];
            // cur + x = target
            // x = target - cur
            int x = target - cur;
            if(map.count(x)){
                return {map[x], i};
            }
            map[nums[i]] = i;
        }
        return {};
    }
};

int main() {
    Solution sol;
    vector<int> nums1 = {2,7,11,15};
    vector<int> nums2 = {3,2,4};
    vector<int> nums3 =  {3,3};

    sol = Solution();
    vector<int> result1 = sol.twoSum(nums1,9);
    vector<int> result2 = sol.twoSum(nums2,6);
    vector<int> result3 = sol.twoSum(nums3,6);

    for(int i : result1) cout << i << " ";
    cout << endl;
    for(int i : result2) cout << i << " ";
    cout << endl;
    for(int i : result3) cout << i << " ";
    cout << endl;

    return 0;
}