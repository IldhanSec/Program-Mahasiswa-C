// Ini adalah program mahasiswa menggunakan bahasa C
// dan ini adalah program yang simple untuk latihan,
// File mahasiswa.c


#include <stdio.h>
#include <string.h>


 struct mahasiswa {
         // Set up variable dulu!
          char nama[100];
          char nim[15];
          char fakultas[60];
          char jurusan[60];
          char kota_asal[60];
          char alamat[200];
          int umur;
          float ipk;
 };


int main() {
          
          struct mahasiswa mhs; 


          // Pembuka
          printf("\n---------- Program Mahasiswa ----------\n");
          printf("Deskripsi: Ini adalah program mahasiswa menggunakan Bahasa C.\n");

          // Program 

          printf("Nama Mahasiswa: ");
          fgets(mhs.nama, sizeof(mhs.nama), stdin);
          mhs.nama[strcspn(mhs.nama, "\n")] = 0; // Ini untuk menghapus Newline

          printf("NIM: ");
          fgets(mhs.nim, sizeof(mhs.nim), stdin);
          mhs.nim[strcspn(mhs.nim, "\n")] = 0;

          printf("Fakultas: ");
          fgets(mhs.fakultas, sizeof(mhs.fakultas), stdin);
          mhs.fakultas[strcspn(mhs.fakultas, "\n")] = 0;

          printf("Jurusan: ");
          fgets(mhs.jurusan, sizeof(mhs.jurusan), stdin);
          mhs.jurusan[strcspn(mhs.jurusan, "\n")] = 0;

          printf("Kota asal: ");
          fgets(mhs.kota_asal, sizeof(mhs.kota_asal), stdin);
          mhs.kota_asal[strcspn(mhs.kota_asal, "\n")] = 0;

          printf("Alamat: ");
          fgets(mhs.alamat, sizeof(mhs.alamat), stdin);
          mhs.alamat[strcspn(mhs.alamat, "\n")] = 0;

          printf("Umur: ");
          scanf("%d", &mhs.umur);
          getchar(); // Gunakan Getchar untuk menghilangkan buffer

          printf("Nilai IPK: ");
          scanf("%f", &mhs.ipk);
          getchar();

          // Result

          printf("\n---------- BIODATA MAHASISWA ------------\n");
          printf("Nama Mahasiswa    : %s\n", mhs.nama);
          printf("Nim               : %s\n", mhs.nim);
          printf("Fakultas          : %s\n", mhs.fakultas);
          printf("Jurusan           : %s\n", mhs.jurusan);
          printf("Kota asal         : %s\n", mhs.kota_asal);
          printf("Alamat            : %s\n", mhs.alamat);
          printf("Umur              : %d\n", mhs.umur);
          printf("Nilai IPK         : %.2f\n", mhs.ipk);
          printf("\n---------------------------------------\n");


          /* Logika untuk Nilai ipk yang menggunakan 
          else if statement di C */

          if(mhs.ipk >= 3.5) {
                    printf("Status : Cumclaude!\n");
          } else if (mhs.ipk >= 3.0) {
                    printf("Status : Cumclaude!\n");
          } else if (mhs.ipk >= 2.5) {
                    printf("Status : Sangat memuaskan!\n");
          } else if (mhs.ipk >= 2.0) {
                    printf("Status : Memuaskan!\n");
          } else {
                    printf("Status : Cukup!\n");
          }



         /* Program yang diatas adalah program yang saya buat sendiri tanpa bantuan AI,
         program ini sangat simple karena saya masih baru di C dan baru beberapa bulan atau mungkin minggu,
         seandainya saya konsisten belajar C pasti jauh lebih cepat, tetapi saya sedikit sibuk dengan yang lain. 
         Di suatu saat nanti program ini akan ada update yaitu penambahan file header terpisah .h dan sebagainya. */
         
      return 0;    
}