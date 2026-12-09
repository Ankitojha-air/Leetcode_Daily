
// class Solution {
// public:
//     double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
//         vector<int> arr;

//         for(int i = 0; i < nums1.size(); i++) {
//             arr.push_back(nums1[i]);
//         }

//         for(int i = 0; i < nums2.size(); i++) {
//             arr.push_back(nums2[i]);
//         }

//         sort(arr.begin(), arr.end());

//         int n = arr.size();

//         if(n % 2 == 0) {
//             int a = n / 2;
//             int b = n / 2 - 1;

//             return (arr[a] + arr[b]) / 2.0;
//         }
//         else {
//             return arr[n / 2];
//         }
//     }
// };




class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {

        if(nums1.size() > nums2.size())
            return findMedianSortedArrays(nums2, nums1);

        int m = nums1.size();
        int n = nums2.size();

        int low = 0, high = m;

        while(low <= high) {

            int cut1 = (low + high) / 2;
            int cut2 = (m + n + 1) / 2 - cut1;

            int l1 = (cut1 == 0) ? INT_MIN : nums1[cut1 - 1];
            int l2 = (cut2 == 0) ? INT_MIN : nums2[cut2 - 1];

            int r1 = (cut1 == m) ? INT_MAX : nums1[cut1];
            int r2 = (cut2 == n) ? INT_MAX : nums2[cut2];

            // Correct partition found
            if(l1 <= r2 && l2 <= r1) {

                if((m + n) % 2 == 0) {
                    return (max(l1, l2) + min(r1, r2)) / 2.0;
                }

                return max(l1, l2);
            }

            // Move binary search left
            else if(l1 > r2) {
                high = cut1 - 1;
            }

            // Move binary search right
            else {
                low = cut1 + 1;
            }
        }

        return 0.0;
    }
};

