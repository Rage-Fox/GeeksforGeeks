class Solution {
  public:
    vector<int> largestPermutation(vector<int> &arr) {
        // code here
        int n = arr.size();
        deque<int> deq;
        vector<int> ans;
        for (int i = 0; i < n; i++) {
            if (deq.empty() || deq.front() > arr[i]) {
                deq.push_back(arr[i]);
            } else if (deq.front() <= arr[i]) {
                deq.push_front(arr[i]);
            }
        }
        while (!deq.empty()) {
            ans.push_back(deq.front());
            deq.pop_front();
        }
        return ans;
    }
};