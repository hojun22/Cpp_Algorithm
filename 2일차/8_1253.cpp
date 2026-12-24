#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin>>n;

    vector<long long> num;
    long long temp;
    for(int i = 0; i < n; i++){
        cin>>temp;
        num.push_back(temp);
    }

    sort(num.begin(), num.end());

    int result = 0, lptr, rptr;
    for(int i = 0; i < num.size(); i++){
        lptr = 0;
        rptr = n - 1;
        for(;lptr < rptr;){
            if(num[lptr] + num[rptr] == num[i]){
                if(lptr != i && rptr != i){
                    result++;
                    break;
                } else if(lptr == i){
                    lptr++;
                } else {
                    rptr--;
                }
            } else if(num[lptr] + num[rptr] > num[i]){
                rptr--;
            } else{
                lptr++;
            }
        }
    }

    cout<<result;

    return 0;
}
//조건의 음수도 고려해서 문제를 풀 것