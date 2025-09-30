#include<iostream>
#include<fstream>
using namespace std;
int main(){
int data,i=1;
// buka file
ifstream file("data_nol.txt");
if(file){
cout<<"File sukses dibuka!"<<endl;
// baca file dengan while
while(i<=7){
file>>data;
// tampilkan hasil pembacaan
cout << "Iterasi ke-" << i << endl;
i++;
}
// tutup file
file.close();
return 0;
}else{
cout<<"File gagal dibuka!"<<endl;
return 1;
}
}
