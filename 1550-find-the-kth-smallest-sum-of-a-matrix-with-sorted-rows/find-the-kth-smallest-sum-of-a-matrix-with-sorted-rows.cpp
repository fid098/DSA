class Solution {
private:
    // Merges two sorted lists `a` and `b` and returns at most the `k` smallest pairwise sums
    std::vector<int> kSmallestPairs(const std::vector<int>& a, const std::vector<int>& b, int k) {
        // Tuple: {sum, index_in_a, index_in_b}
        using State = std::tuple<int, int, int>;
        std::priority_queue<State, std::vector<State>, std::greater<State>> minHeap;

        int nA = static_cast<int>(a.size());
        int nB = static_cast<int>(b.size());

        // Seed the heap with pairs (a[i], b[0]) for up to `k` elements of `a`
        for (int i = 0; i < std::min(nA, k); ++i) {
            minHeap.emplace(a[i] + b[0], i, 0);
        }

        std::vector<int> nextSums;
        nextSums.reserve(std::min(nA * nB, k));

        // Pop the smallest sum and advance its `b` pointer (`j -> j + 1`)
        while (!minHeap.empty() && static_cast<int>(nextSums.size()) < k) {
            auto [sum, i, j] = minHeap.top();
            minHeap.pop();

            nextSums.push_back(sum);

            if (j + 1 < nB) {
                minHeap.emplace(a[i] + b[j + 1], i, j + 1);
            }
        }

        return nextSums;
    }

public:
    int kthSmallest(vector<vector<int>>& mat, int k) {
        /*
        given a matrix mat that has its rows sorted in non-decreasing order and an integer k

            we are allowed to choose exactly one element from each row to form an array 
            return the kth smallest array sum among all possible arrays 

            brute force is to iterate through all rows and collect elements 
            put them in a min heap with their sums and return the first k smallest arrays 

        */
        std::vector<int> curr = mat[0];
        if (static_cast<int>(curr.size()) > k) {
            curr.resize(k);
        }

        for (int r = 1; r < static_cast<int>(mat.size()); ++r) {
            curr = kSmallestPairs(curr, mat[r], k);
        }

        return curr[k - 1];
    }
};