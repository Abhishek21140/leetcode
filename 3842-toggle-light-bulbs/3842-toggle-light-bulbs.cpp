class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans;
        int n=bulbs.size();
        unordered_map<int,int> m;
        for(int i=0;i<n;i++){
            m[bulbs[i]]++;

        }
        for(auto it:m){
            if(it.second%2!=0){
                ans.push_back(it.first);
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};