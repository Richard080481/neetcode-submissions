class Solution {
public:
    int lengthOfLongestSubstring(string s)
    {
        unordered_map<char, int> ch;
        int le = 0;
        int ans = 0;
        for(int ri = 0; ri < s.size(); ri++)
        {
            while(ch[s[ri]] > 0)
            {
                ch[s[le]]--;
                le++;
                continue;
            }
            ch[s[ri]]++;
            ans = max(ans, ri - le + 1);
        }
        return ans;
    }
};