class Solution {
public:
    int find(int node , unordered_map<int,int> &parent){
        if(parent[node] == node) return node;
        return parent[node] = find(parent[node] , parent);
    }
    bool unionKaro(int nodeU , int nodeV , unordered_map<int , int> &siz , unordered_map<int , int> &parent){
        int parentU = find(nodeU , parent) , parentV = find(nodeV , parent);
        if(parentU == parentV) return false;
        if(siz[parentU] >= siz[parentV]){
            parent[parentV] = parentU;
            siz[parentU]+=siz[parentV];
        }
        else{
            parent[parentU] = parentV;
            siz[parentV]+=siz[parentU];
        }
        return true;
    }
    int minOperations(vector<int>& nums) {
        int l = 0 , r = nums.size()-1 , ans = 0;
        unordered_map<int , int> parent , siz;
        for(int i = 0 ; i<nums.size() ; i++){
            parent[nums[i]] = nums[i];
            siz[nums[i]] = 1;
        }
        while(l < r){
            if(unionKaro(nums[l] , nums[r] , siz , parent)) ans++;
            l++;
            r--;
        }
        return ans;
    }
};