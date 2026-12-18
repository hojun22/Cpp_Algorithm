#include <iostream>
#include <vector>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int N, M;
    cin>>N>>M;

    vector<long long> S(N, 0);
    vector<long long> C(M, 0);
    int temp;

    cin>>S[0];
    for(int i = 1; i < N; i++){
        cin>>temp;
        S[i] += S[i-1] + temp;
    }

    for(int i = 0; i < N; i++){
        S[i] %= M;
        C[S[i]] += 1;
    }

    long long result = 0;
    for(int i = 0; i < M; i++){
        result += C[i] * (C[i]-1) / 2;
    }

    cout<<result+C[0]<<'\n';


    return 0;
}

//나머지 (A + B) & C는 ((A & C) + (B & C)) & C와 같음
//이를 구간합과 같이 연결하면 S[j] % M이 S[i] % M과 같으면 (S[j] - S[i]) % M = 0이 됨