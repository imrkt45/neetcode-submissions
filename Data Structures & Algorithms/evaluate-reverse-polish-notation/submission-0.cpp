class Solution {
public:
    int evalRPN(vector<string>& str) {
        int n = str.size();
        stack<int>st;
        int ans =0;
        for(int i =0;i<n;i++){
            if(str[i]!="*" && str[i]!= "/" && str[i]!= "-" && str[i]!= "+"){
                st.push(stoi(str[i]));
            } 
            else{
                int temp1 = st.top();
                        st.pop();
                        int temp2 = st.top();
                        st.pop();

                switch(str[i][0]){
                    case '*':
                          st.push(temp1*temp2);
                           break;
                    case '+':
                          st.push(temp2+temp1);
                          break;

                    case '-':
                        st.push(temp2-temp1);
                         break;

                    case '/':
                        st.push(temp2/temp1);
                         break;
                 }

            }

        }    
        return st.top(); 
    }
};
