#include <iostream>
using namespace std;

int main(){
    int arr[5];
    int size = 5;

    for(int i=0; i<size; i++){
        cin>>arr[i];

    }

    int sum=0;

    for(int i=0; i<size; i++){
        cout<<arr[i]<<endl;
        sum = sum + arr[i];
        

    }
    cout<<"Sum is:"<<sum<<endl;

}