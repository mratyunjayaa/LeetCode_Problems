class Solution {
public:
// is problem ko hmne simple hash map or sorting se kiya hai or iski time compext
// O(N logM) hogi or aauxilary space use kiya uskii O(n)
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        for(auto it : nums) mp[it]++;

        vector<pair<int,int>>v;

        for(auto it : mp){
            v.push_back(make_pair(it.first,it.second));
        }

        sort(v.begin(), v.end() , [] (auto &a , auto &b){
            return a.second>b.second;
        });
         vector<int>ans;
            for(int i = 0 ; i < k ; i ++){
             ans.push_back(v[i].first);
            }
  return ans;
    }
};