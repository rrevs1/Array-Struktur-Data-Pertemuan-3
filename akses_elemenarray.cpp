#include <iostream>
using namespace std;

int main(){
    float ipkMhs[4]={3.2, 3.6, 2.9, 3.0};
    ipkMhs[4] = 3.1;
    cout <<ipkMhs[0]<< endl;
    cout <<ipkMhs[2]<< endl;
    for(int idx=0; idx<4; idx++){
        cout<<ipkMhs[idx]<<endl;
    }
} 