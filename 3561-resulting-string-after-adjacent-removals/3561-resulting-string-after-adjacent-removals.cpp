class Solution {
public:
    string resultingString(string s) {
        int i =0 , len = s.length() , n;
        stack<int> st;
        while(i < len)
        {
            if(st.empty())
               st.push(s[i]);
            else
            {
            int n = abs(s[i] - st.top());
            if(n == 1 || (s[i] == 'a' && st.top() =='z') || (s[i] == 'z' && st.top() == 'a'))
                st.pop();
            else
                st.push(s[i]);
            }
            i++;
        }
        s.clear();
        while(!st.empty())
        {
            s.push_back(st.top());
            st.pop();
        }
        reverse(s.begin(), s.end());
        return s;
    }
};