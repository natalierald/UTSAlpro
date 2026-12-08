# BAB 5. PENJELASAN CLASS & PERHITUNGAN, ENCAPSULATION, DAN INHERITANCE

## 5.1 Rancangan Class
Pada pengembangan Sistem Pengelolaan Parkir Kampus Versi 2.0, program menggunakan konsep Object-Oriented Programming (OOP) untuk mengorganisasi data dan proses penghitungan biaya parkir. Konsep ini diterapkan dengan membuat class yang merepresentasikan kendaraan berdasarkan jenisnya.

Berdasarkan kebutuhan studi kasus, program menggunakan tiga class utama yang berhubungan melalui inheritance, yaitu:

1. **Kendaraan**, sebagai parent class yang menyimpan atribut dan method umum untuk seluruh kendaraan.
2. **sepedaMotor**, sebagai child class yang mewarisi atribut dan method dari class Kendaraan serta menerapkan perhitungan tarif khusus sepeda motor.
3. **Mobil**, sebagai child class yang mewarisi atribut dan method dari class Kendaraan serta menerapkan perhitungan tarif khusus mobil.

Selain ketiga class tersebut, terdapat class **ParkirManager** yang bertugas mengelola data kendaraan dan transaksi parkir.

### 5.1.1 Parent Class: Kendaraan
Class Kendaraan merupakan parent class yang digunakan sebagai dasar untuk merepresentasikan seluruh kendaraan yang melakukan transaksi parkir.

| Nama Atribut | Fungsi |
|---|---|
| nomorKendaraan | Menyimpan nomor identitas kendaraan |
| durasiParkir | Menyimpan durasi parkir kendaraan setelah dibulatkan ke atas |
| tiketHilang | Menyimpan status kehilangan tiket parkir |
| statusTransaksi | Menyimpan status transaksi kendaraan |
| biayaParkir | Menyimpan hasil perhitungan biaya parkir |

Method yang dirancang pada class Kendaraan yaitu :
- Constructor untuk memberikan nilai awal pada atribut kendaraan.
- Method untuk menghitung biaya dan total pembayaran.
- Method untuk menampilkan informasi kendaraan.
- Method untuk mengubah data kendaraan sesuai kebutuhan

### 5.1.2 Child Class: sepedaMotor
Class sepedaMotor merupakan child class yang mewarisi atribut dan method dari class Kendaraan. Class ini digunakan untuk mengelola transaksi parkir sepeda motor. Perhitungan biaya parkir dan denda disesuaikan dengan ketentuan tarif khusus sepeda motor

Ketentuan perhitungan :
- Satu jam pertama: Rp2.000
- Jam kedua sampai jam kelima: tambahan Rp1.000 per jam
- Setelah lima jam: tambahan Rp500 per jam
- Denda kehilangan tiket: Rp20.000.

Class sepedaMotor memiliki method perhitungan biaya parkir yang menggunakan aturan tarif tersebut. Dengan demikian, setiap objek sepeda motor dapat menghitung biaya berdasarkan durasi parkir dan status kehilangan tiket

### 5.1.3 Child Class: Mobil
Class Mobil merupakan child class yang juga mewarisi atribut dan method dari class Kendaraan. Class ini digunakan untuk mengelola transaksi parkir mobil. Perhitungan biaya dan denda menggunakan ketentuan tarif khusus mobil.

Ketentuan perhitungan:
- Satu jam pertama: Rp5.000
- Jam kedua sampai jam kelima: tambahan Rp2.000 per jam
- Setelah lima jam: tambahan Rp1.000 per jam
- Denda kehilangan tiket: Rp50.000

Class Mobil memiliki method perhitungan biaya parkir yang disesuaikan dengan aturan tersebut sehingga hasil perhitungan berbeda dari sepeda motor

### 5.1.4 Class Pengelola: ParkirManager
Class ParkirManager berfungsi sebagai class pengelola yang mengatur data kendaraan dan transaksi parkir. Class ini bertanggung jawab terhadap pengelolaan array of objects serta proses penambahan, pencarian, perubahan, penampilan, dan rekapitulasi data kendaraan.

Class ParkirManager bekerja bersama class Kendaraan, SepedaMotor, dan Mobil agar seluruh transaksi dapat dikelola dalam satu aplikasi

## 5.2 Perhitungan Biaya Parkir
Perhitungan biaya parkir pada Versi 2.0 tetap menggunakan aturan tarif dari proyek UTS. Perbedaannya terletak pada penerapan perhitungan melalui class dan object berdasarkan jenis kendaraan

### 5.2.1 Pembulatan Durasi Parkir
Durasi parkir yang dimasukkan oleh pengguna dibulatkan ke atas menjadi bilangan bulat dengan ketentuan:

1. Durasi kurang dari satu jam tetap dihitung satu jam.
2. Durasi dengan angka pecahan dibulatkan ke atas.
3. Durasi yang telah dibulatkan digunakan sebagai dasar perhitungan biaya parkir

### 5.2.2 Perhitungan Biaya Sepeda Motor

- Jam setelah lima jam dikenakan tambahan Rp500 per jam.

Rumus perhitungan:
- Jika durasi = 1 jam, biaya = Rp2.000
- Jika durasi 2–5 jam, biaya = Rp2.000 + (durasi - 1) × Rp1.000
- Jika durasi lebih dari 5 jam, biaya = Rp6.000 + (durasi - 5) × Rp500

### 5.2.3 Perhitungan Biaya Mobil
Biaya mobil dihitung berdasarkan tiga ketentuan tarif:

- Jam pertama dikenakan Rp5.000
- Jam kedua sampai kelima dikenakan tambahan Rp2.000 per jam
- Jam setelah lima jam dikenakan tambahan Rp1.000 per jam.

Rumus perhitungan:
- Jika durasi = 1 jam, biaya = Rp5.000
- Jika durasi 2–5 jam, biaya = Rp5.000 + (durasi - 1) × Rp2.000
- Jika durasi lebih dari 5 jam, biaya = Rp13.000 + (durasi - 5) × Rp1.000

### 5.2.4 Perhitungan Denda dan Total Pembayaran
Apabila tiket hilang, pengguna akan dikenakan denda sesuai jenis kendaraan dengan aturan sebagai berikut :

| Jenis Kendaraan | Denda Tiket Hilang |
|---|---|
| sepedaMotor | Rp20,000 |
| Mobil | Rp50,000 |

**Rumus:** Total Pembayaran = Biaya Parkir + Denda

## 5.3 Penerapan Encapsulation
Encapsulation merupakan konsep OOP yang digunakan untuk melindungi data di dalam class agar tidak dapat diakses atau diubah secara langsung dari luar class tanpa melalui mekanisme yang sesuai. Penerapannya menggunakan access modifier sebagai berikut:

1. **Private**
   Digunakan untuk melindungi atribut kendaraan, seperti nomor kendaraan, durasi parkir, status kehilangan tiket, status transaksi, dan biaya parkir.

2. **Public**
   Digunakan untuk menyediakan method yang dapat dipanggil dari luar class, seperti constructor, method perhitungan, method penampilan data, dan method perubahan data.

Melalui penerapan encapsulation, perubahan data kendaraan dilakukan melalui constructor, setter, atau method yang sesuai. Hal ini membantu menjaga agar data yang disimpan tetap sesuai dengan ketentuan program

## 5.4 Penerapan Inheritance
Inheritance merupakan konsep OOP yang memungkinkan suatu class mewarisi atribut dan method dari class lain.

Dalam program ini, inheritance diterapkan dengan menjadikan Kendaraan sebagai parent class, sedangkan sepedaMotor dan Mobil sebagai child class.

Hubungan inheritance dapat digambarkan sebagai berikut:
![Class Diagram](./image.png)

