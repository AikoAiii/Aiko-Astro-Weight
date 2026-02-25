#include <stdio.h>

int main() {
  const float GRAVITY_MERCURY = 0.38;
  const float GRAVITY_VENUS = 0.91;
  const float GRAVITY_MARS = 0.38;
  const float GRAVITY_JUPITER = 2.36;
  const int SECRET_CODE = 1;

  float beratBumi, beratAkhir;
  int pilihan, inputKode;

  printf("=== Selamat datang di Aiko Astro-Weight ===\n");

  printf("Masukan berat badanmu di bumi (kg): ");
  scanf("%f", &beratBumi);

  if (beratBumi <= 0) {
    printf("Error! berat badan harus lebih dari nol.\n");
    return 1;
  } else {
    // tampilkan menu
  }
  return 0;
}
