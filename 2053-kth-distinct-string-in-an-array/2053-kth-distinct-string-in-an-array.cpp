class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int>mp;
        for(int i = 0 ; i <arr.size();i++){
            mp[arr[i]]++;
        }
        vector<string>arr1;
        for(int i=0 ; i <arr.size();i++){
            if(mp[arr[i]]==1){
                arr1.push_back(arr[i]);
            }
        }
        if(arr1.size()<k){
            return "";
        }
    return arr1[k-1]; }
};