class Solution
{
public:
    vector<int> rangeSumQueries(vector<int> &arr, vector<vector<int>> &queries)
    {
        int n = arr.size();
        vector<int> prefix(n);

        prefix[0] = arr[0];
        for (int i = 1; i < n; i++)
        {
            prefix[i] = prefix[i - 1] + arr[i];
        }

        vector<int> result;

        for (auto &q : queries)
        {
            int L = q[0], R = q[1];
            int sum = prefix[R] - (L > 0 ? prefix[L - 1] : 0);
            result.push_back(sum);
        }

        return result;
    }
};
