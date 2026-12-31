class Solution {
public:
    int minSteps(string s, string t) {
        int arr1[26]={0};
        int arr2[26]={0};
        int cnt = 0;
        for(int i=0;i<s.length();i++)
        arr1[s[i]-'a']++;
        for(int i=0;i<t.length();i++)
        arr2[t[i]-'a']++;
        for(int i=0;i<26;i++){
            if(arr2[i]<arr1[i])
                cnt= cnt + arr1[i] - arr2[i];
        }
        return cnt;
    }
};