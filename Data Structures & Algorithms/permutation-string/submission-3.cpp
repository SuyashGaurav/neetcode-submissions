class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int k = static_cast<int> (s1.size()); // sliding window size
        int m = static_cast<int> (s2.size());
        
        if(k > m) return false;

        vector<int> count(26, 0);
        for(int i=0; i<k; i++) {
            count[s1[i] - 'a']++;
            count[s2[i] - 'a']--;
        }

        int matches = 0;
        for(int i=0; i<26; i++) {
            if(count[i] == 0) matches++;
        }

        for(int i=k; i<m; i++) {
            if(matches == 26) return true;

            char in = s2[i];
            char out = s2[i-k];
            // handling in
            if(count[in - 'a'] == 0) matches--;
            count[in-'a']--;
            if(count[in - 'a'] == 0) matches++;

            // handling out
            if(count[out - 'a'] == 0) matches--;
            count[out-'a']++;
            if(count[out - 'a'] == 0) matches++;
        }
        return matches == 26;
    }
};
