
class Solution {
public:
    int checkDuplicate(vector<int>& nums, int mid) {
        int count = 0;

        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] <= mid) {
                count++;
            }
        }

        return count;
    }

    int findDuplicate(vector<int>& nums) {
        int l = 1;
        int r = nums.size() - 1;
        int ans = -1;

        while (l <= r) {
            int mid = l + (r - l) / 2;

            int count = checkDuplicate(nums, mid);

            if (count > mid) {
                // Duplicate lies in the left half
                ans = mid;
                r = mid - 1;
            }
            else {
                // Duplicate lies in the right half
                l = mid + 1;
            }
        }

        return ans;
    }
};
