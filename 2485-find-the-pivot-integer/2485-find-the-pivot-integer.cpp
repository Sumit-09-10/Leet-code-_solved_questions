class Solution {
public:
    int pivotInteger(int n) {
        long long sum = n * (n + 1) / 2;
        long long root =sqrt(sum);
        if(root * root == sum){
            return root;
        }
        else{
            return -1;
        }
    }
};