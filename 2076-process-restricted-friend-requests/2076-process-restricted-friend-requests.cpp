class Solution {
public:
    vector<int> parent;

    int find(int x) {
        return parent[x] == x ? x : parent[x] = find(parent[x]);
    }

    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        parent.resize(n);
        iota(parent.begin(), parent.end(), 0);
        
        vector<bool> ans;
        for (auto& req : requests) {
            int u = find(req[0]), v = find(req[1]);
            bool ok = true;
            
            if (u != v) {
                for (auto& res : restrictions) {
                    int x = find(res[0]), y = find(res[1]);
                    if ((x == u && y == v) || (x == v && y == u)) {
                        ok = false;
                        break;
                    }
                }
            }
            
            if (ok) parent[u] = v;
            ans.push_back(ok);
        }
        
        return ans;
    }
};