class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        const int _sz = nums.size();
        using ll = long long;
        ll right_sum = accumulate(nums.begin(), nums.end(), 0LL);
        ll left_sum = 0;
        ll _min_diff = LLONG_MAX;
        int _best_index = 0;
        for (int ind = 0; ind < _sz; ind++) {
            left_sum += nums[ind];
            right_sum -= nums[ind];
            ll left_avg = left_sum / (ind + 1);
            ll right_avg = (ind == _sz - 1) ? 0 : right_sum / (_sz - ind - 1);
            int diff = llabs(left_avg - right_avg);
            if (diff < _min_diff) {
                _min_diff = diff;
                _best_index = ind;
            }
        }
        return _best_index;
    }
};


// // This won't work, because the previous average is truncated, and that's why for the next index it uses pre_avg.back() which is truncated, but in reality it is 1.67 * ind this is true sum of the elements from averages, but we are truncating so it becomes 1 * ind.
// class Solution {
// public:
//     int minimumAverageDifference(vector<int>& nums) {
//         if (nums.empty()) return 0;
//         if (nums.size() == 1) return 0;

//         const int _sz = nums.size();
//         vector<int> _prefix_averages;
//         for (int i = 0; i < _sz; i++) {
//             if (_prefix_averages.empty()) {
//                 _prefix_averages.push_back(nums[i]);
//                 continue;
//             }
//             int avg = ((_prefix_averages.back() * i) + nums[i]) / (i + 1);
//             _prefix_averages.push_back(avg);
//         }

//         int _ans_ind_min = _sz - 1;
//         int _min_diff = INT_MAX;
//         for (int ind = _sz - 1; ind >= 0; ind--) {
//             int _second_half_avg = (ind == _sz - 1) ? 0 : ((_prefix_averages.back() * _sz) - (_prefix_averages[ind] * (ind + 1))) / (_sz - ind - 1);
//             int diff = abs(_prefix_averages[ind] - _second_half_avg);
//             if (diff < _min_diff) {
//                 _min_diff = diff;
//                 _ans_ind_min = ind;
//             }
//         }
//         return _ans_ind_min;
//     }
// };