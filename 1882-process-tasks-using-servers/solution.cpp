// 166 ms | 145.8 MB
class Solution {
public:
    vector<int> assignTasks(vector<int>& servers, vector<int>& tasks) {
        using T = tuple<long long, int, int>;

        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> available;
        priority_queue<T, vector<T>, greater<T>> busy;

        int n = servers.size();
        vector<int> ans;

        for (int i = 0; i < n; i++)
            available.push({servers[i], i});

        long long time = 0;

        for (int i = 0; i < tasks.size(); i++) {
            time = max(time, (long long)i);

            while (!busy.empty() && get<0>(busy.top()) <= time) {
                auto [t, w, id] = busy.top();
                busy.pop();
                available.push({w, id});
            }

            if (available.empty()) {
                time = get<0>(busy.top());

                while (!busy.empty() && get<0>(busy.top()) <= time) {
                    auto [t, w, id] = busy.top();
                    busy.pop();
                    available.push({w, id});
                }
            }

            auto [w, id] = available.top();
            available.pop();

            ans.push_back(id);
            busy.push({time + tasks[i], w, id});
        }

        return ans;
    }
};