class Solution {
public:
    int carFleet(int target, vector<int>& pos, vector<int>& sp) {
        vector<pair<int, int>> pr;
        stack<double>st;

        for(int i=0; i<sp.size(); i++){
            pr.push_back({pos[i], sp[i]});
        }

        sort(pr.rbegin(), pr.rend());

        for(int i =0;i<pr.size();i++){
        double time = (double)(target - pr[i].first)/ pr[i].second;
            if(st.empty() || time > st.top() ){
                st.push(time);
            }
        }
        return st.size();
   
    }
};
