class Solution {
public:
    int maxTurbulenceSize(vector<int>& arr) {
        int best = 1;
        int n = arr.size();
        int curr = 1;
        bool flag = false;
        for (int i = 0; i<n-1; i++) {
            if (flag && arr[i]<arr[i+1]) {
                curr++;
                flag = !flag;
            }
            else if (!flag && arr[i]>arr[i+1]) {
                curr++;
                flag = !flag;
            } else if (curr==1) {
                if (arr[i+1]>arr[i]) {
                    flag = false;
                    curr++;
                } else if (arr[i+1]<arr[i]){
                    flag = true;
                    curr++;
                }
            } else if (arr[i]==arr[i+1]){
                curr = 1;
            } else {
                curr = 2;
                if (arr[i] < arr[i+1]) flag = false; 
                else flag = true;   
            }
            best = max(curr, best);
        }
        return best;
    }
};