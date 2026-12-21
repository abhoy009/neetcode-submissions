class Solution {
public:
    int findMin(vector<int>& nums) {
        int n = nums.size();
        int start = 0;
        int end = n - 1;

        while (start <= end) {
            if (nums[start] <= nums[end]) return start;
            int mid = start + (end - start) / 2;
            int next = (mid + 1) % n;
            int prev = (mid - 1 + n) % n;
            if ((nums[mid] <= nums[next]) && (nums[mid] <= nums[prev])) {
                return mid;
            }
            if (nums[start] <= nums[mid]) {
                start = mid + 1;
            } else if (nums[mid] <= nums[end]) {
                end = mid - 1;
            }
        }
        return start;
    }

    int binarySearch(vector<int>& nums, int start, int end, int target) {
        while (start <= end) {
            int mid = start + (end - start) / 2;
            if (nums[mid] == target) return mid;
            if (nums[mid] < target) start = mid + 1;
            else end = mid - 1;
        }
        return -1;
    }

    int search(vector<int>& nums, int target) {
        int n = nums.size();
        int pivot = findMin(nums);
        
        // Search in the left sorted array
        int result = binarySearch(nums, 0, pivot - 1, target);
        if (result != -1) return result;
        
        // Search in the right sorted array
        result = binarySearch(nums, pivot, n - 1, target);
        return result;
    }
};