class Solution {
public:
    int largestRectangleArea(vector<int>& arr) {
        stack<int>st;
        int maxArea  = 0;

        for(int i=0;i<arr.size();i++){
            while(!st.empty() && arr[i]<arr[st.top()]) {
                int temp = st.top();
                st.pop();
                int nex = i;
                int pre = st.empty() ? -1 : st.top();
                maxArea = max(maxArea, arr[temp]*(nex-pre-1));
            }
            st.push(i);
        }

        while(!st.empty()){
            int nex = arr.size();
            int temp = st.top();
            st.pop();
            int pre = st.empty() ? -1 : st.top();
            maxArea = max(maxArea, arr[temp]*(nex-pre-1));

        }

        return maxArea;

        
    }
};
