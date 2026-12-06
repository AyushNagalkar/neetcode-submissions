class Solution {
   public:
    int lengthOfLongestSubstring(string s) {
        int left = 0;
        int right = 0;

        int len = 0;

        unordered_map<int, int> mp;

        while (right < s.size()) {
            // cout << s[right] << endl;
            // cout << "for right : " << right << endl;
            // cout << "for left : " << left << endl;
            if (mp.find(s[right]) == mp.end()) {
                mp[s[right]] = right;

            } else if (mp[s[right]] < left) {
                mp[s[right]] = right;
            }

            else {
                left = mp[s[right]] + 1;
                mp[s[right]] = right;
            }

            len = max(len, right - left + 1);
            right++;
        }

        return len;
    }
};
