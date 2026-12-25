class NumArray {
    vector<long long> p_array;

public:
    NumArray(const vector<int>& array) {
        p_array.push_back(0);
        for(int i = 0; i < array.size(); i++) {
            p_array.push_back(p_array[i] + array[i]);
        }
    }

    long long sumRange(int left, int right) {
        return p_array[right + 1] - p_array[left];
    }
};













