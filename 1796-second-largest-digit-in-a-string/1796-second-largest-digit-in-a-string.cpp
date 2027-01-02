class Solution {
public:
    vector<int>arr;
    bool is_in(int key){
        for(int i=0; i<arr.size(); i++){
            if(arr[i]==key){
                return true;
            }
        }
        return false;
    }
    int secondHighest(string s) {
        for(char val:s){
            if(val>='0'&&val<='9'){
                int key= val - '0';
                if(!is_in(key)){
                    arr.push_back(key);
                }
            }
        }
        if(arr.size()<2){
            return -1;
        }
        sort(arr.begin(), arr.end());
        return arr[arr.size()-2];
    }
};