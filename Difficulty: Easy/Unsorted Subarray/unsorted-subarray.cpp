class Solution {
public:
    vector<int> findSubarray(vector<int>& arr) {
        int n = arr.size();
        int s = 0;
        while (s < n - 1 && arr[s] <= arr[s + 1]) {
            ++s;
        }
        if (s == n - 1) {
            return {0, 0};
        }

        int e = n - 1;
        while (e > 0 && arr[e] >= arr[e - 1]) {
            --e;
        }

        int subMin = INT_MAX;
        int subMax = INT_MIN;
        for (int i = s; i <= e; ++i) {
            subMin = min(subMin, arr[i]);
            subMax = max(subMax, arr[i]);
        }

        while (s > 0 && arr[s - 1] > subMin) {
            --s;
        }
        while (e < n - 1 && arr[e + 1] < subMax) {
            ++e;
        }

        return {s, e};
    }
};