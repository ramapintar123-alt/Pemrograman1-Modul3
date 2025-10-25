#include <stdio.h>

int main(){
  int Detik, Jam, Sisa, Menit, Hari;
  printf("");
  scanf("%d", &Detik); 
    Jam = Detik / 3600;
    Sisa = Detik % 3600;
    Menit = Sisa / 60;
    Detik = Sisa % 60;
    Hari = Jam / 24;
    Jam = Jam % 24;

if (Hari > 0){
    printf("%d hari %02d:%02d:%02d\n", Hari, Jam, Menit, Detik);
}else{
    printf("%02d:%02d:%02d\n", Jam, Menit, Detik);
}
    
}