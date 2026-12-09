class Solution {
public:
    int maxArea(vector<int>& h) {
        int n = h.size();

        int left =0;
        int right = n-1;
        int maxi = 0;

        while(left < right)
        {
            int length = min(h[left],h[right]);
            int breadth = right - left;

            int area = length * breadth;

            if(area > maxi)
            {
                maxi = area;
            }
            if(h[left] > h[right])
            {
                right--;
            }
            else
            {
                left++;
            }
        }

        return maxi;
    }
};
