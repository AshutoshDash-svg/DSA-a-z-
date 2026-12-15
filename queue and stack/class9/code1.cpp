//next greaterelement using the circular array with the monotonic stack(brutforce approach)
#include<bits/stdc++.h>
using namespace std;
class solution{
    public:
    vector<int> nextgreaterelement(vector<int> & nums){
        int n=nums.size();
        vector<int> answer(n,-1);
        for(int i=0;i<n;i++){
            for(int offset=1;offset<n;offset++){
                int nextindex=(i+offset)%n;
                if(nums[nextindex]>nums[i]){
                    answer[i]=nums[nextindex];
                    break;
                }
            }
        }
        return answer;
    }
};
int main(){
    vector<int> nums={4,3,7,9,1,4,0};
    solution obj;
    vector<int> answer=obj.nextgreaterelement(nums);
    for(int values:answer){
        cout<<values<<" ";
    }
    cout<<endl;
    return 0;
}