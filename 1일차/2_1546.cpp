#include <iostream>
using namespace std;

int main(){

    float N, M = 0, result = 0;

    int A[1001];

    cin>>N;

    for(int i = 0; i < N; i++){
        cin>>A[i];
        if(A[i] > M) M = A[i];
    }


    for(int i = 0; i < N; i++){
        result +=  A[i] / M * 100;
    }
    cout<<result / N;
    return 0;
}