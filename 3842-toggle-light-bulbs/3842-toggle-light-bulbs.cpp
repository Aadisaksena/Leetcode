class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> bubs(101,0);
        vector<int> ans;
        for(int i=0;i<bulbs.size();i++){
            bubs[bulbs[i]]++;
        }
        for(int i=1;i<101;i++){
            if(bubs[i]%2==1)
            ans.push_back(i);
        }
        return ans;
    }
};