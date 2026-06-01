#include <iostream>
#include <vector>

using namespace std;

vector<int> productExceptSelf(vector<int>& nums) {
    int n = nums.size();
    vector<int> res(n,1);

    int prefixProduct = 1;
    for (int i = 0;i < n;i++){
        res[i] = prefixProduct;
        prefixProduct *= nums[i];
    }
    
    int surfixProduct = 1;
    for (int i = n - 1;i >= 0;i--){
        res[i] *= surfixProduct;
        surfixProduct *= nums[i];
    }

    return res;
}



int main(){
    
    vector<int> ip = {1,2,3,4};
    vector<int> op = productExceptSelf(ip);

    for (int i : op)
        cout << i << " ";
    cout <<endl;

    return 0;
}