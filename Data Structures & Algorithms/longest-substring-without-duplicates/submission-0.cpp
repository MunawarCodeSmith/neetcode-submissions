class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        int i=0;
        int j=0;
        int maxlength = 0;
        vector<int>freq(128,0);

        while(j < s.size())
        {
            
                freq[s[j]]++;
            

            while(freq[s[j]] > 1)
            {
                freq[s[i]]--;
                i++;
            }
            maxlength = max(maxlength,j - i +1);
            j++;
        }

        return maxlength;

    }
};
