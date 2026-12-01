# 5. PENJELASAN CLASS & PERHITUNGAN, ENCAPSULATION, DAN INHERITANCE

## 5.1 Rancangan Class
Pada pengembangan Sistem Pengelolaan Parkir Kampus Versi 2.0, program menggunakan konsep Object-Oriented Programming (OOP) untuk mengorganisasi data dan proses penghitungan biaya parkir. Konsep ini diterapkan dengan membuat class yang merepresentasikan kendaraan berdasarkan jenisnya.

Berdasarkan kebutuhan studi kasus, program menggunakan tiga class utama yang berhubungan melalui inheritance, yaitu:

1. **Kendaraan**, sebagai parent class yang menyimpan atribut dan method umum untuk seluruh kendaraan.
2. **sepedaMotor**, sebagai child class yang mewarisi atribut dan method dari class Kendaraan serta menerapkan perhitungan tarif khusus sepeda motor.
3. **Mobil**, sebagai child class yang mewarisi atribut dan method dari class Kendaraan serta menerapkan perhitungan tarif khusus mobil.

Selain ketiga class tersebut, terdapat class **ParkirManager** yang bertugas mengelola data kendaraan dan transaksi parkir.

