class Solution {
  public:
    int minDeques(vector<int>& arr) {
        // code here
        int n = arr.size();
        vector<int> sorted = arr;
        sort(sorted.begin(), sorted.end());
        unordered_map<int, int> val2ind;
        for(int i = 0; i < n; i++){
            val2ind[sorted[i]] = i;
        }
        unordered_set<int> startExists, endExists;
        for(int num: arr) {
            int i = val2ind[num];
            if (i > 0 && endExists.find(sorted[i-1]) != endExists.end()){
                endExists.erase(sorted[i-1]);
                endExists.insert(num);
            } else if(i+1 < n && startExists.find(sorted[i+1]) != startExists.end()){
                startExists.erase(sorted[i+1]);
                startExists.insert(num);
            } else{
                //gets itself a new deque
                startExists.insert(num);
                endExists.insert(num);
            }
        }
        return (int)startExists.size();
    }
};