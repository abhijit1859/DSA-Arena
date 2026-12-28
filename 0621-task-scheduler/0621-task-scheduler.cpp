class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        unordered_map<char, int> freq;
        priority_queue<int> pq;
        for (char task : tasks) {
            freq[task]++;
        }

        for (auto [task, count] : freq) {
            pq.push(count);
        }
        //{remainingfreq,availabTime}
        queue<pair<int, int>> q;
        int time = 0;
        while (!pq.empty() || !q.empty()) {
            time++;
            // release jiska cooldown is down
            while (!q.empty() && q.front().second <= time) {
                pq.push(q.front().first);
                q.pop();
            }

            // execute highest freq task
            if (!pq.empty()) {
                int count = pq.top();
                pq.pop();
                count--;

                if (count > 0) {
                    q.push({count, time + n + 1});
                }
            }
        }

        return time;
    }
};