// class Solution {
// public:
//     int searchInsert(vector<int>& arr, int target) {
//         int n=arr.size();
//         int st=0,end=n-1;
//         int ans;
//         while(st<=end){
//             int  mid=(st+end)/2;
//             if(arr[mid]>=target){
//                 end=mid-1;
//                 ans=mid;

//             }else{
//                 st=mid+1;
//             }
//         }
//         return ans;
//     }
// };


class Solution {
public:
    int lowerBound(vector<int>& nums, int x) {
        int st = 0, end = nums.size() - 1;

        while(st <= end) {
            int mid = st + (end - st) / 2;

            if(nums[mid] >= x) {
                end = mid - 1;
            }
            else {
                st = mid + 1;
            }
        }
        return st;
    }

    int upperBound(vector<int>& nums, int x) {
        int st = 0, end = nums.size() - 1;

        while(st <= end) {
            int mid = st + (end - st) / 2;

            if(nums[mid] <= x) {
                st = mid + 1;
            }
            else {
                end = mid - 1;
            }
        }
        return st;
    }

    int searchInsert(vector<int>& nums, int target) {
        return lowerBound(nums, target);
    }
};