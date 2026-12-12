//this is the optimal approach of the finding of the next greater element using the monotonic stack
#include<bits/stdc++.h>
using namespace std;
vector<int> findnextgreaterelement(vector<int>& arr){
    int n=arr.size();
    vector<int> ans(n,-1);
    stack<int> st;
    for(int i=n-1;i>=0;i--){
        while(!st.empty()&&st.top()<=arr[i]){
            st.pop();
        }
        if(!st.empty()){
            ans[i]=st.top();
        }
        st.push(arr[i]);
    }
    return ans;
}
// Driver code
int main() {
    vector<int> arr = {2, 1, 2, 4, 3};
    vector<int> answer = findnextgreaterelement(arr);
    for (int value : answer) {
        cout << value << " ";
    }
    cout << endl;
    return 0;
}