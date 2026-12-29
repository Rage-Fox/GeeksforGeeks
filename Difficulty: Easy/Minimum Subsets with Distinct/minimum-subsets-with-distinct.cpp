class Solution {
  public:
    int minSubsets(vector<int>& arr) {
        // code here
        unordered_map<int,int>mp;
        int ans=0;
        for(int num:arr){
            mp[num]++;
            ans=max(ans,mp[num]);
        }
        return ans;
    }
};