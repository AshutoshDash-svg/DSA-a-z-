//find next greater element(using monotonoc stack)(this is the brutforce approach )
#include<bits/stdc++.h>
using namespace std;
vector<int> nextgreaterelement(vector<int>& arr){
    int n=arr.size();
    vector<int> ans(n,-1);
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(arr[j]>arr[i]){
                ans[i]=arr[j];
                break;
            }
        }

    }
    return ans;
}
// Driver code
int main() {
    vector<int> arr = {2, 1, 2, 4, 3};
    vector<int> answer =nextgreaterelement(arr);
    for (int value : answer) {
        cout << value << " ";
    }
    cout << endl;
 
    return 0;
}