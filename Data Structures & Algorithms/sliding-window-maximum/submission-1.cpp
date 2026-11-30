class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n = nums.size();
        deque<int> q;
        for(int i=0; i<k; i++) {
            while(!q.empty() && q.back() < nums[i]) q.pop_back();
            q.push_back(nums[i]);
        }
        vector<int> ans;
        ans.reserve(n-k+1);
        ans.push_back(q.front());
        for(int i=k; i<n; i++) {
            if(!q.empty() && q.front() == nums[i-k]) q.pop_front();

            while(!q.empty() && q.back() < nums[i]) q.pop_back();
            q.push_back(nums[i]);

            ans.push_back(q.front());
        }
        return ans;
    }
};
