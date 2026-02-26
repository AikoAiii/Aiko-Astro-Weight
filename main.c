#include <stdio.h>

int main() {

  // Deklarasi gravitasi setiap planet dan input
  const float GRAVITY_MERCURY = 0.38;
  const float GRAVITY_VENUS = 0.91;
  const float GRAVITY_MARS = 0.38;
  const float GRAVITY_JUPITER = 2.36;
  // bisa tambahkan planet lainnya

  const int SECRET_CODE = 123;

  float beratBumi, beratAkhir;
  int pilihan, inputKode;

  // Awalan
  printf("=== Selamat datang di Aiko Astro-Weight ===\n");

  printf("Masukkan berat badanmu di Bumi (kg): ");
  scanf("%f", &beratBumi); // input berat badan

  // Validasi input
  if (beratBumi <= 0) {
    printf("Error! berat badan harus lebih dari nol.\n");
  } else {

    // Menu
    printf("Ayo pilih planet tujuanmu (1-4) atau 99 untuk Planet Rahasia: ");
    scanf("%d", &pilihan); // input pilihan

    printf("-------------------------------------------------\n");

    // Perhitungan
    switch (pilihan) {
    case 1:
      beratAkhir = beratBumi * GRAVITY_MERCURY;
      printf("Beratmu saat berada di Planet Merkurius adalah %.2f kg\n",
             beratAkhir);
      break;
    case 2:
      beratAkhir = beratBumi * GRAVITY_VENUS;
      printf("Beratmu saat berada di Planet Venus adalah %.2f kg\n",
             beratAkhir);
      break;
    case 3:
      beratAkhir = beratBumi * GRAVITY_MARS;
      printf("Beratmu saat berada di Planet Mars adalah %.2f kg\n", beratAkhir);
      break;
    case 4:
      beratAkhir = beratBumi * GRAVITY_JUPITER;
      printf("Beratmu saat berada di Planet Juptiter adalah %.2f kg\n",
             beratAkhir);
      break;
    case 99:
      printf("Masukan kode rahasia: ");
      scanf("%d", &inputKode); // input kode rahasia (123)

      if (inputKode == SECRET_CODE) {
        beratAkhir = beratBumi * 10.0; // gravitasinya sangat luat
        printf("Selamat datang di Planet X, beratmu menjadi %.2f kg\n",
               beratAkhir);
      } else {
        printf("Kode salah! Planet Rahasia tidak ditemukan\n");
      }
      break;
    default:
      printf("Pilihan tidak ada di daftar menu\n");
      break;
    }

    // typecasting
    printf("Dalam angka bulat akan menjadi %d kg\n", (int)beratAkhir);
    printf("-------------------------------------------------");
  }
  return 0;
}
