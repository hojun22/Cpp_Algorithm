#include <iostream>
#include <vector>
using namespace std;


void quicksort(vector<int> &a, int s, int e, int k);
int partition(vector<int> &a, int s, int e);
void myswap(vector<int> &a, int i, int j);

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n, k;
    cin>>n>>k;

    vector<int> num(n);
    for(int i = 0; i < n; i++){
        cin>>num[i];
    }

    quicksort(num, 0, n-1, k-1);

    cout<<num[k-1];

    return 0;
}

void quicksort(vector<int> &a, int s, int e, int k){
    int pivot = partition(a, s, e);
    if(pivot == k){
        return;
    }else if(k < pivot){
        quicksort(a, s, pivot-1, k);
    }else{
        quicksort(a, pivot+1, e, k);
    }

}

int partition(vector<int> &a, int s, int e){
    if(s + 1 == e){
        if(a[s] > a[e]){
            myswap(a, s, e);
        }
        return e;
    }

    int m = (s + e) / 2;
    myswap(a, s, m);
    int pivot = a[s];
    int i = s + 1, j = e;

    while(i <= j){
        while(j >= s+1 && pivot < a[j]){
            j--;
        }
        while(i <= e && pivot > a[i]){
            i++;
        }
        if(i < j){
            myswap(a, i++, j--);
        }
        else{
            break;
        }
    }

    a[s] = a[j];
    a[j] = pivot;
    return j; 
}

void myswap(vector<int> &a, int i, int j){
    int temp = a[i];
    a[i] = a[j];
    a[j] = temp;
}