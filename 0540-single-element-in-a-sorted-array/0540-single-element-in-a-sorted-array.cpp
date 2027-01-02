class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int left = 0;
        int right = nums.size()-1;
        while(left<right){
            int mid = (left+right)/2;
            if(mid%2==1) mid--;

            if(nums[mid]==nums[mid+1]) left=mid+2;
            else right=mid;
        }
        return nums[left];
    }
};

/*the it manipultaion approach was best in 0(n) but it asks for 0(logn)
int res = 0;
    for (int x : nums) 
    res ^= x;
    return res;*/


