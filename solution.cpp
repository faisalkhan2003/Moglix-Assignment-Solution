#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int longestValidParentheses(string s) {
    int n = s.size();
    vector<int> st;
    st.push_back(-1);
    int maxLen = 0;
    for (int i = 0; i < n; i++) {
        if (s[i] == '(') {
            st.push_back(i);
        } else {
            st.pop_back();
            if (st.empty()) {
                st.push_back(i);
            } else {
                maxLen = max(maxLen, i - st.back());
            }
        }
    }
    return maxLen;
}
