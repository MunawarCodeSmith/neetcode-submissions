class Solution {
public:
    void merge(vector<int>& nums1, int m,
               vector<int>& nums2, int n) {

        int i = m - 1;
        int j = n - 1;
        int k = m + n - 1;

        while (i >= 0 && j >= 0) {

            if (nums1[i] > nums2[j]) {

                // Put nums1[i] at nums1[k]
                nums1[k] = nums1[i];
                i--;

            }
            else {

                // Put nums2[j] at nums1[k]
                nums1[k] = nums2[j];
                j--;

            }

            // Move k backwards
            k--;
        }

        // Handle remaining elements of nums2
        while(j >= 0)
        {
            nums1[k] = nums2[j];
            j--;
            k--;
        }

    }
};