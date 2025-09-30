#include <iostream>
using namespace std;
int main() {
    int n;
    int angka1 = 1, angka2 = 1, angka_selanjutnya;
    cout <<"Data ke 1 adalah "<< angka1 <<endl;
    cout <<"Data ke 2 adalah "<< angka2 <<endl;
    for (int i = 3; i <= 6; i++) {
    angka_selanjutnya = angka1 + angka2;
      cout<< "Data ke "<<i<<" adalah "<<angka_selanjutnya<<endl;
    angka1 = angka2; 
    angka2 = angka_selanjutnya; 
    }
    return 0;
}
