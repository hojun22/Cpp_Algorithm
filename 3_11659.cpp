#include <iostream>
#include <vector>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int N, M;
    vector<int> A, sum;

    cin>>N>>M;

    int num = 0;
    for(int i = 0; i < N; i++){
        cin>>num;
        A.push_back(num);
    }

    //누적합 배열 생성
    sum.push_back(0);
    for(int i = 0; i < N; i++){
        sum.push_back(sum[i] + A[i]);
    }
    

    int start, end, result = 0;
    for(int i = 0; i < M; i++){
        cin>>start>>end;
        result = sum[end] - sum[start - 1];
        cout<<result<<'\n'; //endl 쓰지 말 것, 줄바꿈과 동시에 출력 버퍼를 비우는(flush) 작업을 수행해 매우 느림
    }

    return 0;
}