class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int k = static_cast<int> (s1.size()); // sliding window size
        int m = static_cast<int> (s2.size());
        
        if(k > m) return false;

        vector<int> s1_count(26, 0);
        vector<int> s2_window(26, 0);
        for(int i=0; i<k; i++) {
            s1_count[s1[i] - 'a']++;
            s2_window[s2[i] - 'a']++;
        }

        int matches = 0;
        for(int i=0; i<26; i++) {
            if(s1_count[i] == s2_window[i]) matches++;
        }

        for(int i=k; i<m; i++) {
            if(matches == 26) return true;

            char in = s2[i];
            char out = s2[i-k];
            // handling out 
            if(s2_window[out - 'a'] == s1_count[out - 'a']) matches--; // before removing, both have the same, thus after removing matches reduces
            s2_window[out - 'a']--;
            if(s2_window[out - 'a'] == s1_count[out - 'a']) matches++; // after removal, if both matches, ++

            // handling in
            if(s2_window[in - 'a'] == s1_count[in - 'a']) matches--;
            s2_window[in - 'a']++;
            if(s2_window[in - 'a'] == s1_count[in - 'a']) matches++;
        }
        return matches == 26;
    }
};
