#include <bits/stdc++.h>

using namespace std;

string ltrim(const string &);
string rtrim(const string &);
long countSubarraysWithSumAndMaxAtMost(vector<int> nums, long k, long M) {
       long totalCount = 0;
    int n = nums.size();
    int i = 0;
    while (i < n) {
        if (nums[i] > M) {
            i++;
            continue;
        }
        unordered_map<long long, long long> prefixCount;
        prefixCount[0] = 1;

        long long prefixSum = 0;

        while (i < n && nums[i] <= M) {
            prefixSum += nums[i];

            if (prefixCount.count(prefixSum - k)) {
                totalCount += prefixCount[prefixSum - k];
            }

            prefixCount[prefixSum]++;
            i++;
        }
    }

    return totalCount;

}

int main()
{
    string nums_count_temp;
    getline(cin, nums_count_temp);

    int nums_count = stoi(ltrim(rtrim(nums_count_temp)));

    vector<int> nums(nums_count);

    for (int i = 0; i < nums_count; i++) {
        string nums_item_temp;
        getline(cin, nums_item_temp);

        int nums_item = stoi(ltrim(rtrim(nums_item_temp)));

        nums[i] = nums_item;
    }

    string k_temp;
    getline(cin, k_temp);

    long k = stol(ltrim(rtrim(k_temp)));

    string M_temp;
    getline(cin, M_temp);

    long M = stol(ltrim(rtrim(M_temp)));

    long result = countSubarraysWithSumAndMaxAtMost(nums, k, M);

    cout << result << "\n";

    return 0;
}

string ltrim(const string &str) {
    string s(str);

    s.erase(
        s.begin(),
        find_if(s.begin(), s.end(), not1(ptr_fun<int, int>(isspace)))
    );

    return s;
}

string rtrim(const string &str) {
    string s(str);

    s.erase(
        find_if(s.rbegin(), s.rend(), not1(ptr_fun<int, int>(isspace))).base(),
        s.end()
    );

    return s;
}
