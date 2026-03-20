#include<iostream>
using namespace std;
int main(){
    int n= 4;
    // int num =1;
    
    for (int i = 0; i<=n-1; i++)
    {
        char ch = 'A'+i;
       for(char j = ch; j>='A'; j--){
        cout<<j;
       }
        cout << endl;
       }
      

    }