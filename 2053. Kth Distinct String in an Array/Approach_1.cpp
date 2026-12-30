class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> appear;
        int count=0;
        for(auto s : arr){
            appear[s]++;
        }
        for (auto s : arr){
            if(appear.find(s)->second==1){
                count++;
                if(count==k){
                    return s;
                }
            }
        }
        return "";
    }
};