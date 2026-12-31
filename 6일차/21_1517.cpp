#include <iostream>
#include <vector>
using namespace std;

void mergesort(int s, int e);
static vector<int> num;
static vector<int> temp;
static long long result;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin>>n;

    num = vector<int>(n+1);
    temp = vector<int>(n+1);
    for(int i = 0; i < n; i++){
        cin>>num[i];
    }

    result = 0;
    mergesort(0, n-1);

    cout<<result;

    return 0;
}

void mergesort(int s, int e){
    if(e - s < 1){
        return;
    }
    int m = s + (e - s) / 2;
    mergesort(s, m);
    mergesort(m+1, e);

    for(int i = s; i <= e; i++){
        temp[i] = num[i];
    }

    int k = s;
    int index1 = s;
    int index2 = m + 1;

    while(index1 <= m && index2 <= e){
        if(temp[index1] > temp[index2]){
            num[k] = temp[index2];
            result = result + index2 - k; //뒷쪽 데이터가 작으면 앞으로 몇칸 움직였는지 더하기
            k++;
            index2++;
        }else{
            num[k] = temp[index1];
            k++;
            index1++;
        }
    }   
    while(index1 <= m){
        num[k] = temp[index1];
        k++;
        index1++;

    }
    while(index2 <= e){
        num[k] = temp[index2];
        k++;
        index2++;
    }

}