class Solution {
public:
    // gives a valid order of the points 0..count-1, or an empty list if there is a cycle
    vector<int> topoSort(int count, vector<vector<int>>& next) {
        vector<int> incoming(count, 0);
        for (int u = 0; u < count; u++)
            for (int v : next[u]) incoming[v]++;

        queue<int> ready;                              // points with nothing left to wait for
        for (int u = 0; u < count; u++)
            if (incoming[u] == 0) ready.push(u);

        vector<int> order;
        while (!ready.empty()) {
            int u = ready.front();
            ready.pop();
            order.push_back(u);
            for (int v : next[u])
                if (--incoming[v] == 0) ready.push(v);
        }
        if ((int)order.size() < count) return {};      // some points never became ready: cycle
        return order;
    }

    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        // every item without a group becomes a group of its own
        for (int i = 0; i < n; i++)
            if (group[i] == -1) group[i] = m++;

        vector<vector<int>> itemNext(n), groupNext(m);
        for (int i = 0; i < n; i++) {
            for (int b : beforeItems[i]) {
                itemNext[b].push_back(i);              // item b comes before item i
                if (group[b] != group[i])
                    groupNext[group[b]].push_back(group[i]);   // so group of b comes before group of i
            }
        }

        vector<int> itemOrder = topoSort(n, itemNext);
        vector<int> groupOrder = topoSort(m, groupNext);
        if (itemOrder.empty() || groupOrder.empty()) return {};

        vector<vector<int>> members(m);                // items of each group, in item order
        for (int item : itemOrder) members[group[item]].push_back(item);

        vector<int> answer;
        for (int g : groupOrder)
            for (int item : members[g]) answer.push_back(item);
        return answer;
    }
};