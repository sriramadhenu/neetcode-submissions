class Solution {
public:
    int countSubstrings(string s) {
        int n = s.size(), count = 0;

        auto expand = [&](int left, int right){
            while (left >= 0 and right < n and s[left] == s[right]){
                left--;
                right++;
                count++;
            }
        };

        for (int i = 0; i < s.size(); i++){
            expand(i, i);
            expand(i, i + 1);
        }

        return count;
    }
};
