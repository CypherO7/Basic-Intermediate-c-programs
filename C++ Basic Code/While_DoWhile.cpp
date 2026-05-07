// program using while and do while loop
#include<iostream>
using namespace std;
int main(){
    int n=1;

    while (n<=10){
        cout<<n<<endl;
        n++;
    }

    do{
        cout<<n<<endl;
        n++;
    } while (n<=10);
    
    return 0;
} 