class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int, int >vix;
        for(int i = 0 ; i <bulbs.size();i++){
            vix[bulbs[i]]++;
        }
        vector<int>ans;
        for(auto it : vix){
            if(it.second % 2 ==1){
                ans.push_back(it.first);

            }
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};