scsd
//Move all zeros to the end

#include <iostream>
using namespace std;
int main(){
    int arr[10]={0,1,0,3,12,0,5,8,0,2};
    int i,j,temp;
    for(i=0;i<10;i++){
        if(arr[i]==0){
            for(j=i;j<9;j++){
                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
            i--;
        }
    }
    for(i=0;i<10;i++){
    cout<<arr[i]<<"  ";}

    return 0;
}
