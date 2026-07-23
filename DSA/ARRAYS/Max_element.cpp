#include <iostream>
using namespace std;

int main(){
    float arr[5];
    int size = 5;

    for(int i=0;i<size;i++){
       
        cin>>arr[i];
    }
    float largest = __FLT_MIN__;

    for(int i=0;i<size;i++){
        cout<<arr[i]<<endl;
        largest = max(largest, arr[i]);   

        }

    
    cout<<"MAX_ELEMENT: "<<largest;
}

