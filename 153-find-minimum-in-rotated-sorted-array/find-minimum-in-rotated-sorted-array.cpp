class Solution {
public:
    int findMin(vector<int>& nums) {
        int l=0;
        int n=nums.size();
        int h=nums.size()-1;
        int mid=0;
        int ans=INT_MAX;
        while(l<h){
            mid=l+(h-l)/2;
            if(nums[mid]>nums[h]){
                l=mid+1;
            }else{
                h=mid;
            }
        }
        return nums[l];
    }
};