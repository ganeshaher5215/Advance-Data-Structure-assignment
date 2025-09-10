/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
using namespace std;
int main(){
    int T,Time;
    int task[10];
    cout<<"Total tasks\n";
    cin>>T;
    cout<<"Enter the task array duration\n";
    for(int i=0;i<T;i++){
        cin>>task[i];
    }
    cout<<"Total time\n";
    cin>>Time;
    //Sort thie task
    for(int i=0;i<T;i++){
        for(int j=i+1;j<T;j++){
            if(task[i]>task[j]){
                int temp=task[i];
                task[i]=task[j];
                task[j]=temp;
            }
        }
    }
    int cnt=0,result=0;
    for(int i=0;i<T;i++){
        result=result+task[i];
        if(task[i]<Time&&result<=Time){
            cnt++;
        }
    }
    cout<<"Total task done is "<<cnt;
}