class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int>mp;
        int start =0, ans = 0;
        for(int end = 0; end < s.length(); end++){
            mp[s[end]]++;

            while(mp[s[end]]> 1){
                mp[s[start]]--;
                start++;
            }
            ans = max(ans, end - start + 1);
        }
        return ans;
    }
};