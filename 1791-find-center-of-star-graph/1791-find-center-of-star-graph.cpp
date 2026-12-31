class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int> m;
        int n=edges.size()+1;
        for(int i=0;i<n-1;i++){
            m[edges[i][0]]++;
            m[edges[i][1]]++;
        }
        for(int i=1;i<=n;i++){
            if(m[i]==n-1) return i;
        }
        return -1;
    }
};