class Solution {
public:
    int elevatorRequests(int n, vector<int>& requests) {
        int time = 0;
        int curr = 0;

        for (int i = 0; i < requests.size(); i++) {
            time += abs(curr - requests[i]);
            curr = requests[i];
        }

        return time;
    }
};