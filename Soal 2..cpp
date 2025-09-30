#include<iostream>
#include<fstream>
using namespace std;
int main(){
int data,i;
// buka file
ifstream file("data_input.txt");
if(file){
cout<<"File sukses dibuka!"<<endl;
// baca file dengan for
for(i=1;i<=5;i++){
cout << "Iterasi ke-" << i << endl;
file>>data;
// tampilkan hasil pembacaan
cout<<data<<endl;
}
// tutup file
file.close();
return 0;
}else{
cout<<"File gagal dibuka!"<<endl;
return 1;
}
}
