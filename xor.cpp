/*
You are given an integer array pref of size n. Find and return the array arr of size n that satisfies:

pref[i] = arr[0] ^ arr[1] ^ ... ^ arr[i].
Note that ^ denotes the bitwise-xor operation.

It can be proven that the answer is unique.
*/


class Solution {
public:
    vector<int> findArray(vector<int>& pref) {
        vector<int> ans; 
        for (int i = 0; i < pref.size(); ++i) {
            if (i == 0) ans.push_back(pref[i]); 
            else ans.push_back(pref[i-1] ^ pref[i]); 
        }
        return ans; 
    }
};