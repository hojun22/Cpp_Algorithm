#include <iostream>
#include <vector>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin>>n;

    vector<int> num(10001, 0);
    int temp;
    for(int i = 0; i < n; i++){
        cin>>temp;
        num[temp]++;
    }

    for(int i = 0; i < 10001; i++){
        while(num[i] > 0){
            cout<<i<<'\n';
            num[i]--;
        }
    }

    return 0;
}

//범위가 정해져 있다면 사용할 만 함
