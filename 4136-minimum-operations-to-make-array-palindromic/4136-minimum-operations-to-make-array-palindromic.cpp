class Solution {
public:
    int find(int node, unordered_map<int,int>& parent) {
        if(parent[node] == node) return node;

        return parent[node] = find(parent[node], parent);
    }

    bool doUnion(int u, int v,
                 unordered_map<int,int>& parent,
                 unordered_map<int,int>& size) {

        int parentu = find(u, parent);
        int parentv = find(v, parent);

        if(parentu == parentv) return false;

        if(size[parentu] > size[parentv]) {
            parent[parentv] = parentu;
            size[parentu] += size[parentv];
        }
        else {
            parent[parentu] = parentv;
            size[parentv] += size[parentu];
        }

        return true;
    }

    int minOperations(vector<int>& nums) {

        unordered_map<int,int> parent, size;

        for(auto x : nums) {
            parent[x] = x;
            size[x] = 1;
        }

        int ans = 0;
        int n = nums.size();

        for(int i = 0; i < n/2; i++) {

            int u = nums[i];
            int v = nums[n-1-i];

            if(doUnion(u, v, parent, size)) {
                ans++;
            }
        }

        return ans;
    }
};