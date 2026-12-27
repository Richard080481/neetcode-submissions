class Solution {
public:
    int characterReplacement(string s, int k) {
        int ans = 0;
        int le = 0;
        unordered_map<char, int> count;
        int maxf = 0;
        for(int ri = 0; ri < s.size(); ri++)
        {
            count[s[ri]]++;
            maxf = max(maxf, count[s[ri]]);
            while(ri - le + 1 - maxf > k)
            {
                count[s[le]]--;
                le++;
            }
            ans = max(ans, ri - le + 1);
        }
        return ans;
    }
};
