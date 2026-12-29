#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin>>n;

    vector<int> p(n);
    vector<int> s(n);

    for(int i = 0; i < n; i++){
        cin>>p[i];
    }

    //sort(p.begin(), p.end()); 삽입정렬 구현해보기
    int temp, point;
    for(int i = 1; i < n; i++){
        temp = p[i];
        point = 0;
        for(int j = i - 1; j >= 0; j--){
            if(p[j] <= p[i]){
                point = j + 1;
                break;
            }
            if(j == 0){
                point = 0;
            }
        }
        for(int j = i; j > point; j--){
            p[j] = p[j-1];
        }
        p[point] = temp;
    }

    s[0] = p[0];
    for(int i = 1; i < n; i++){
        s[i] = p[i] + s[i-1];
    }

    int result = 0;
    for(int i = 0; i < n; i++){
        result += s[i];
    }

    cout<<result;


    return 0;
}