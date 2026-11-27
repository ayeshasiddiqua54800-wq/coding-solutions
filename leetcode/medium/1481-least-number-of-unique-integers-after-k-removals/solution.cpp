
class Solution {
public:
    int findLeastNumOfUniqueInts(vector<int>& arr, int k) {
        unordered_map<int, int> freq;

        // Count frequency of each element
        for (int num : arr) {
            freq[num]++;
        }

        // Store frequencies in a vector
        vector<int> counts;
        for (auto it : freq) {
            counts.push_back(it.second);
        }

        // Sort frequencies in ascending order
        sort(counts.begin(), counts.end());

        // Remove elements with the smallest frequencies
        int unique = counts.size();

        for (int f : counts) {
            if (k >= f) {
                k -= f;
                unique--;
            } else {
                break;
            }
        }

        return unique;
    }
};

