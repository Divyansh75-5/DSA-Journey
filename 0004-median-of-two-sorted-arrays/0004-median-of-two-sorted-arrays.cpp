class Solution {
public:
    double findMedianSortedArrays(vector<int>& a, vector<int>& b) {
        if(a.size() > b.size())
            return findMedianSortedArrays(b, a);

        int m = a.size(), n = b.size();
        int low = 0, high = m;

        while(low <= high) {
            int mid1 = (low + high) / 2;
            int mid2 = (m + n + 1) / 2 - mid1;

            int l1 = (mid1 == 0) ? INT_MIN : a[mid1-1];
            int l2 = (mid2 == 0) ? INT_MIN : b[mid2-1];

            int r1 = (mid1 == m) ? INT_MAX : a[mid1];
            int r2 = (mid2 == n) ? INT_MAX : b[mid2];

            if(l1 <= r2 && l2 <= r1) {
                if((m+n) % 2 == 0) {
                    int left = max(l1, l2);
                    int right;

                    if(r1 < r2)
                        right = r1;
                    else
                        right = r2;

                    return (left + right) / 2.0;
                }
                return max(l1, l2);
            }

            if(l1 > r2)
                high = mid1 - 1;
            else
                low = mid1 + 1;
        }
        return 0;
    }
};