class DisjointSet {
    vector<int> rank, parent, size;
public:
    DisjointSet(int n) {
        rank.resize(n + 1, 0);
        parent.resize(n + 1);
        size.resize(n + 1);

        for(int i = 0; i < n; i++){
            parent[i] = i;
            size[i] = 1;
        }
    }

    int findUpar(int node) {
        if(parent[node] == node) return node;

        return parent[node] = findUpar(parent[node]);
    }

    void UnionByRank(int u, int v) {
        int ulp_u = findUpar(u);
        int ulp_v = findUpar(v);
        if(ulp_u == ulp_v) return;
        if(rank[ulp_u] < rank[ulp_v]){
            parent[ulp_u] = ulp_v;
        }
        else if(rank[ulp_v] < rank[ulp_u]){
            parent[ulp_v] = ulp_u;
        }
        else{
            parent[ulp_v] = ulp_u;
            rank[ulp_u]++;
        }
    }

    void UnionBySize(int u, int v) {
        int ulp_u = findUpar(u);
        int ulp_v = findUpar(v);
        if(ulp_u == ulp_v) return;
        if(size[ulp_u] < size[ulp_v]){
            parent[ulp_u] = ulp_v;
            size[ulp_v] += size[ulp_u];
        }
        else{
            parent[ulp_v] = ulp_u;
            size[ulp_u] += size[ulp_v];
        }
    }
};

class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        DisjointSet ds(n);
        vector<bool> ans;

        for(int i = 0; i < requests.size(); i++){
            int u = requests[i][0];
            int v = requests[i][1];

            int pu = ds.findUpar(u);
            int pv = ds.findUpar(v);

            if(pu == pv){
                ans.push_back(true);
                continue;
            }

            bool valid = true;
            for(int i = 0; i < restrictions.size(); i++){
                int x = restrictions[i][0];
                int y = restrictions[i][1];

                int px = ds.findUpar(x);
                int py = ds.findUpar(y);

                if((pu == px && pv == py) || (pu == py && pv == px)){
                    valid = false;
                    break;
                }
            }

            if(valid){
                ds.UnionBySize(u,v);
                ans.push_back(true);
            }
            else ans.push_back(false);
        }

        return ans;
    }
};