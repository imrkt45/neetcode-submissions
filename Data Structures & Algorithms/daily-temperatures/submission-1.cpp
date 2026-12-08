class Solution {
public:

    vector<int> dailyTemperatures(vector<int>& arr) {
        int n = arr.size();
        stack<int>st;
        vector<int>ans(n,0);

        for(int i=0;i<n;i++){
            while(!st.empty() && arr[i]>arr[st.top()]){
                int temp = st.top();
                st.pop();
                ans[temp] = i- temp;
            }
            st.push(i);
        }

        return ans;


        
    }
};
