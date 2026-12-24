#include <iostream>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int N;
    cin>>N;

    int result = 0, sum = 1, sptr = 1, eptr = 1;
    
    for(;sptr <= N;){
        if(sum > N){
            sum -= sptr;
            sptr++;
        }else if(sum < N){
            eptr++;
            sum += eptr;
        }else{
            result++;
            sum -= sptr;
            sptr++;
        }
    }

    cout<<result;

    return 0;
}