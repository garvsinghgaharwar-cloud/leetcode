class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int c = nums.size();
        if (c == 0) return 0;

        int a = nums[0];
        int count = 1;

        for (int i = 1; i < c; i++) {
            if (nums[i] == a) {
                continue;
            } else {
                a = nums[i];
                nums[count] = a;
                count++;
            }
        }
        return count;
    }
};