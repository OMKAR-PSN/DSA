class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
        
        unordered_map<string, int> freq;
        vector<string> v;

        for(int i = 0; i < n; i++){
            freq[arr[i]]++;
        }

        for(int i = 0; i < n; i++) {
            if(freq[arr[i]] == 1){
                v.push_back(arr[i]);
            }
        }

        if(v.size() >= k) {
            return v[k - 1];
        }

        return "";
    }
};