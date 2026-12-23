class Solution {
public:
    long long appealSum(string s) {
       vector<int> prev(26 , -1);
       long long currentappeal =  0;
       long long totalappeal = 0;
       for(int i = 0 ; i < s.length();i++){
          int charIndex = s[i] - 'a';
          int lastseen = prev[charIndex];
            currentappeal += (i - lastseen);
             prev[charIndex] = i;
             totalappeal += currentappeal;
       }
        return totalappeal;
    }
};