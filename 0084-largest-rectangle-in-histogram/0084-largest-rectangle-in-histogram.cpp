class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        vector<int> nextSmaller(n , n) , prevSmaller(n , -1);
        stack<int> st , st1;
        for(int i = n-1 ; i>=0 ; i--){
            while(!st.empty() && heights[st.top()] >= heights[i]) st.pop();
            if(!st.empty()) nextSmaller[i] = st.top();
            st.push(i);
        }
        for(int i = 0 ; i<n ; i++){
            while(!st1.empty() && heights[st1.top()] >= heights[i]) st1.pop();
            if(!st1.empty()) prevSmaller[i] = st1.top();
            st1.push(i);
        }
        int maxi = 0;
        for(int i = 0 ; i<heights.size() ; i++){
            int ans = (nextSmaller[i] - prevSmaller[i] - 1)*heights[i];
            maxi = max(maxi , ans);
        }
        return maxi;
    }
};