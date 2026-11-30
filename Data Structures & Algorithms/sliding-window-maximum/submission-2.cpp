class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n = nums.size();
        deque<int> q;
        vector<int> ans;
        ans.reserve(n-k+1);
        for(int i=0; i<n; i++) {
            if(i >= k && !q.empty() && q.front() == nums[i-k]) q.pop_front();

            while(!q.empty() && q.back() < nums[i]) q.pop_back();
            q.push_back(nums[i]);

            if(i >= k-1) ans.push_back(q.front());
        }
        return ans;
    }
};
