class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector<int>ans;
        for(int i=0; i<=rowIndex; i++){
            vector<int> tmp;
            tmp.resize(i+1);
            tmp[0] = 1;
            tmp[i] = 1;
            if(i < 2){
                ans = tmp;
                continue;
            }
            for(int j=1; j<i; j++){
                tmp[j] = ans[j-1] + ans[j];
            }
            ans = tmp;
        }

        return ans;
    }
};
      
