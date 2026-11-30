class Solution {
public:
    string minWindow(string s, string t) {
        int n = s.size();
        int m = t.size();
        if(m > n) return "";
        unordered_map<char, int> s_count;
        unordered_map<char, int> t_count;
        for(char ch: t) t_count[ch]++;
        int k = t_count.size();

        int l = 0, r = 0, matches = 0;
        int start, minStr = INT_MAX;
        while(r < n) {
            if(t_count.find(s[r]) != t_count.end()) {
                s_count[s[r]]++;
                if(s_count[s[r]] == t_count[s[r]]) matches++;
            }
            cout << matches << endl;

            // shrink window
            while(matches == k) {
                if(minStr > (r-l+1)) {
                    minStr = r-l+1;
                    start = l;
                }
                if(t_count.find(s[l]) != t_count.end()) {
                    s_count[s[l]]--;
                    if(s_count[s[l]] < t_count[s[l]]) matches--;
                }
                l++;
            }

            r++;
        }

        return minStr == INT_MAX ? "" : s.substr(start, minStr);
    }
};
