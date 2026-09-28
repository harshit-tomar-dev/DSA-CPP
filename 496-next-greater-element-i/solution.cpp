// 0 ms | 12.8 MB
class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int, int> nextGreater;
        stack<int> st;

        for (int num : nums2) {
            while (!st.empty() && num > st.top()) {
                nextGreater[st.top()] = num;
                st.pop();
            }

            st.push(num);
        }

        vector<int> answer;

        for (int num : nums1) {
            if (nextGreater.count(num)) {
                answer.push_back(nextGreater[num]);
            } else {
                answer.push_back(-1);
            }
        }

        return answer;
    }
};