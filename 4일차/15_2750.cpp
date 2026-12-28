#include <iostream>
#include <vector>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin>>n;

    vector<int> result(n);
    for(int i = 0; i < n; i++){
        cin>>result[i];
    }


    int temp;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n - i - 1; j++){
            if(result[j] > result[j+1]){
                temp = result[j];
                result[j] = result[j+1];
                result[j+1] = temp;
            }
        }
    }

    for(int i = 0; i < n; i++){
        cout<<result[i]<<'\n';
    }

    return 0;
}