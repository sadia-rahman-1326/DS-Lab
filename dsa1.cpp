#include<iostream>
using namespace std;
int main(){
    int i;
    int marks[5];
    
    for(i=0; i<5; i++){
        
        cin >> marks[i];
    }
    
    cout << "The marks are: ";
    
    for(i=0; i<5; i++){
        
        cout << marks[i] << " ";
    }
    
    return 0;
    
}