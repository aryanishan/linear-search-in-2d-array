#include <iostream>
using namespace std;

bool ispresent(int arr[][4], int row, int col, int key){
     for(int i = 0; i<row; i++){
        for(int j = 0; j<col; j++){
            if(arr[i][j] == key){
                return true;
            }
        }
     }

     return false;
}


int main(){
    int arr[3][4];

    for(int row = 0 ; row < 3; row++){
        for(int col = 0 ; col < 4; col++){
            cin>>arr[row][col];
        }
    }


    for(int row = 0 ; row < 3; row++){
        for(int col = 0 ; col < 4; col++){
            cout<<arr[row][col]<<" ";
        }
        cout<<endl;
    }
    
    int key;
    cout<<"Enter the element to be searched : ";
    cin>>key;

    if(ispresent(arr, 3, 4, key)){
        cout<<"Element found "<<endl;
    }
    else{
        cout<<"Element not found "<<endl;
    }

    return 0;
}