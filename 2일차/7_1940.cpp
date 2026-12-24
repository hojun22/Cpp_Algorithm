#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int N, M;
    vector<int> V;

    cin>>N>>M;

    int temp;
    for(int i = 0; i < N; i++){
        cin>>temp;
        V.push_back(temp);
    }

    sort(V.begin(), V.end());

    int result = 0, lptr = 0, rptr = N - 1;
    
    for(;lptr < rptr;){
        if(M == V[lptr] + V[rptr]){//한 번 쓴 재료는 재사용 X
            result++;
            lptr++;
            rptr--;
        } else if(M < V[lptr] + V[rptr]){
            rptr--;
        } else{
            lptr++;
        }

    }

    cout<<result;

    return 0;
}