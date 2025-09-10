#include<iostream>
using namespace std;

int main(){
    int train;
    int arr[10], dep[10];
    cout<<"Enter the total no of trains: ";
    cin>>train;

    cout<<"Enter the arrival time of each train: ";
    for(int i=0;i<train;i++){
        cin>>arr[i];
    }

    cout<<"Enter the departure time of each train: ";
    for(int i=0;i<train;i++){
        cin>>dep[i];
    }
    int cnt=1, result=1;
    int i=1, j=0;
    while(i<train && j<train){
        if(arr[i]<=dep[j]){  
            cnt++;
            i++;
        }
        else{            
            cnt--;
            j++;
        }
        if(cnt>result){
            result=cnt;
        }
    }

    cout<<"MAX NO of Platforms required is "<<result<<endl;
}
