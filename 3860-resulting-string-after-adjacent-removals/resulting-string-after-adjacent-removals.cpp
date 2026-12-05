class Solution {
public:
    string resultingString(string s) {
        stack<char> st;

        for (int i=0; i<s.size(); i++){
            char ch = s[i];
            if (st.empty()){
                st.push(ch);
                continue;
            }

            char top = st.top();
            if (ch=='a'){
                if (top=='z' || top=='b')
                    st.pop();
                else
                    st.push(ch);
            }
            else if (ch=='z'){
                if (top=='a' || top=='y')
                    st.pop();
                else
                    st.push(ch);
            }
            else{
                if (abs(top - ch) == 1)
                    st.pop();
                else
                    st.push(ch);
            }
        }

        string str;
        while(!st.empty()){
            str += st.top();
            st.pop();
        }
        reverse(str.begin(), str.end());
        return str;
    }
};