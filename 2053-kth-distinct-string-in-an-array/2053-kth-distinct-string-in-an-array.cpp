class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,pair<int,int>> m;
        vector<pair<string,int>> v;
        int n = arr.size();
        string ans = "";
        for (int i = 0; i < n; i++) {
            if(m.find(arr[i])==m.end()){
                m[arr[i]]={i,0};
            }
            m[arr[i]].second++;
        }
        vector<string> check(n,"");
        for (auto it : m) {
            if (it.second.second == 1) {
                check[it.second.first]=it.first;
            }
        }
        int count=0;
        for(int i=0;i<n;i++){
            if(check[i]!=""){
                count++;
            }
            if(count==k){
                ans=check[i];
                break;
            }
        }

        return ans;
    }
};