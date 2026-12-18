class Solution {
public:
    int minLengthAfterRemovals(string s) {
        int arr[2];
        for(int i=0;i<s.length();i++)
            arr[s[i]-'a']++;
        return abs(arr[0]-arr[1]);
    }
};