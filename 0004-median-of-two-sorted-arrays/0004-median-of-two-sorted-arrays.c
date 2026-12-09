
double findMedianSortedArrays(int* nums1, int nums1Size,
                              int* nums2, int nums2Size) {

    if (nums1Size > nums2Size) {
        return findMedianSortedArrays(nums2, nums2Size,
                                      nums1, nums1Size);
    }

    int m = nums1Size;
    int n = nums2Size;

    int low = 0, high = m;

    while (low <= high) {

        int mid1 = (low + high) / 2;
        int mid2 = (m + n + 1) / 2 - mid1;

        int l1 = (mid1 == 0) ? -2147483647 - 1 : nums1[mid1 - 1];
        int r1 = (mid1 == m) ? 2147483647 : nums1[mid1];

        int l2 = (mid2 == 0) ? -2147483647 - 1 : nums2[mid2 - 1];
        int r2 = (mid2 == n) ? 2147483647 : nums2[mid2];

        if (l1 <= r2 && l2 <= r1) {

            if ((m + n) % 2 == 0) {
                return ((double)(l1 > l2 ? l1 : l2) +
                        (r1 < r2 ? r1 : r2)) / 2.0;
            }
            else {
                return (double)(l1 > l2 ? l1 : l2);
            }
        }
        else if (l1 > r2) {
            high = mid1 - 1;
        }
        else {
            low = mid1 + 1;
        }
    }

    return 0.0;
}
