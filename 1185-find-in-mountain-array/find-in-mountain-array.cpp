/**
 * // This is the MountainArray's API interface.
 * // You should not implement it, or speculate about its implementation
 * class MountainArray {
 *   public:
 *     int get(int index);
 *     int length();
 * };
 */

class Solution {
public:
    int findInMountainArray(int target, MountainArray &mountainArr) {
        
        int n=mountainArr.length();
        int l=0;
        int h=n-1;
        int ans=0;
        int r1=-1,r2=-1;
        int mid=0;
        while(l<h){
            mid=(l+h)/2;

            if(mountainArr.get(mid)<mountainArr.get(mid+1)){
                l=mid+1;
            }else{
                h=mid;
            }

        }
        mid=l;
        h=mid;
        l=0;
        while(l<=h){
            int m=(l+h)/2;

            if(mountainArr.get(m)<target){
                l=m+1;
            }else if(mountainArr.get(m)==target){
                r1=m;
                break;
            }else{
                h=m-1;
            }
        }
        
        l=mid+1;
        h=n-1;
        while(l<=h){
            int m=(l+h)/2;

            if(mountainArr.get(m)<target){
                h=m-1;
            }else if(mountainArr.get(m)==target){
                r2=m;
                break;
            }else{
                l=m+1;
            }
        }
        
        if(r1==-1){
            ans=r2;
        }else if(r1==-1 && r2==-1){
            ans=-1;
        }else{
            ans=r1;
        }
        
        return ans;
    }
};