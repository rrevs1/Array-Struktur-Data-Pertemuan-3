#include <iostream>
using namespace std;

int main(){
    float ipkMhs[3][4]={{255,255,250,240},{150,200,255,255},{0,50,150,200}};
    for(int i=0; i<3; i++){
        for(int j=0; j<4; j++){
            cout << ipkMhs[i][j] << endl;
        }
    }
}  