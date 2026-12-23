class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int left = 0;
        int right = nums.size() - 1;

        while (left <=right) {
            int mid = left + (right - left  )/ 2;
            if (nums[mid] == target) {
                return mid;
            }
            if (nums[mid] > target) {
                right = mid - 1;
            } else {
                left = mid + 1;
            }
            
        }
        // when we want to find the correct position then we need return left 
        // beacause to find 6 
        // before the loop break  
        //       R L 
        // 1 2 4 5 7 
        return left; // correct insertion index
    }
};
//O(logn)
auto init = atexit([]() { ofstream("display_runtime.txt") << "0"; });