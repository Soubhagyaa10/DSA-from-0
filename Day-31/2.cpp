//FIND THE MISSING NUMBER IN AN ARRAY
#include <iostream>
using namespace std;
int main(){
    int arr[7]={1,2,3,5,6,7,8};
    int n=8, sum=0, actual_sum, miss;
    for(int i=0;i<7;i++){
        sum+=arr[i];
    }
    actual_sum=n*(n+1)/2;
    miss=actual_sum-sum;
    cout<<"The missing number is "<<miss;
    return 0;
}
