class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        unordered_map<int,int>mp;
        mp[0]=-1;
        int maxl=0;
        int sum=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            if (nums[i] == 0){
                sum += -1;   // a 0 counts as -1
            }else{
                sum += 1;    // a 1 counts as +1
            }
            if(mp.count(sum)){ // is this sum already in the map?
                int len=i-mp[sum]; //// current index - first index
                maxl=max(maxl,len);
            }else{
                mp[sum]=i;
            }
        }
        return maxl;
    }
};