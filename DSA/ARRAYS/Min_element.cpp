#include <iostream>
using namespace std;

int main(){
    int arr[4];
    int size=4;

    for(int i=0; i<size; i++){
        cin>>arr[i];
    }

    for(int i=0; i<size; i++){
        cout<<arr[i]<<endl;
    }
    int smallest = arr[0];

    for(int i=1; i<size; i++){
        
        smallest = min(smallest, arr[i]);
    
    }
    cout<<"Smallest Element : "<<smallest;
}