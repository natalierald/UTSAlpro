# BAB 4. ANALISIS KEBUTUHAN & ALUR 8 MENU UTAMA

## 4.1 Analisis Kebutuhan Sistem

Untuk memastikan pengelolaan data parkir kampus berjalan terstruktur, akurat, dan meminimalkan kesalahan perhitungan manual oleh petugas, sistem dibagi menjadi dua kategori kebutuhan utama:

### 4.1.1 Kebutuhan Fungsional
1. **Pencatatan Transaksi Masuk & Keluar:** Sistem mampu menyimpan data kendaraan (nomor kendaraan/plat, jenis kendaraan, jam masuk, jam keluar, durasi parkir, status transaksi, serta status kehilangan tiket).
2. **Perhitungan Tarif & Denda Otomatis:** Sistem menghitung durasi parkir (dengan pembulatan minimal 1 jam), biaya pokok bertingkat berdasarkan jenis kendaraan (`SepedaMotor` atau `Mobil`), serta denda kehilangan tiket (`Rp20.000` untuk motor dan `Rp50.000` untuk mobil).
3. **Penyimpanan Berbasis Array of Objects:** Seluruh objek transaksi parkir disimpan menggunakan struktur array statis bertipe parent class (`Kendaraan* daftarParkir[50]`) dengan memanfaatkan konsep polimorfisme.
4. **Penampilan & Pencarian Data:** Petugas dapat melihat seluruh daftar transaksi dalam format tabel serta mencari kendaraan tertentu secara cepat berdasarkan nomor kendaraan.
5. **Perubahan Data (Update) & Perhitungan Ulang:** Sistem mendukung pembaruan data transaksi (koreksi plat nomor, perubahan jam masuk/keluar, atau perubahan status tiket hilang) disertai perhitungan ulang biaya secara otomatis.
6. **Rekapitulasi Pendapatan:** Sistem menghasilkan ringkasan jumlah total kendaraan berdasarkan jenisnya (`SepedaMotor` dan `Mobil`), status transaksi, total biaya parkir pokok, total denda, total pendapatan bersih, serta transaksi dengan nominal tertinggi.

### 4.1.2 Kebutuhan Non-Fungsional
1. **Validasi Masukan (*Input Validation*):** Program mencegah kesalahan logika maupun *runtime error*, seperti input bukan angka (`cin.fail()`), jam keluar lebih kecil dari jam masuk, input di luar rentang jam `0–24`, duplikasi plat nomor, kondisi array kosong, serta kapasitas array penuh (`50` objek).
2. **Kemudahan Navigasi (*Usability*):** Antarmuka berbasis konsol (*Command Line Interface*) disajikan dengan 8 menu bernomor yang jelas, pesan konfirmasi pada setiap aksi, serta format tabel yang rapi.

---

## 4.2. Alur Kerja 8 Menu Utama

Sistem dioperasikan melalui perulangan menu utama (`do-while`) yang mencakup 8 alur fungsional berikut:

1. **Menu 1 — Tambahkan Data (Kendaraan Masuk):**
   * Petugas memilih jenis kendaraan (`1. Sepeda Motor` / `2. Mobil`), memasukkan Nomor Kendaraan (Plat), dan Jam Masuk (`0–24`).
   * Sistem memvalidasi kapasitas array, keunikan plat nomor, serta rentang jam, lalu membuat objek turunan (`SepedaMotor` atau `Mobil`) dan menyimpannya ke dalam `daftarParkir[]`.
2. **Menu 2 — Tampilkan Seluruh Data:**
   * Sistem memeriksa apakah `jumlahData > 0`. Jika tersedia, sistem melakukan iterasi pada array dan menampilkan seluruh atribut transaksi (`No`, `Plat`, `Jenis`, `Masuk`, `Keluar`, `Durasi`, `Status`, `Tiket`, `Biaya`, `Denda`, `Total`) dalam bentuk tabel.
3. **Menu 3 — Cari Data:**
   * Petugas memasukkan kata kunci Nomor Kendaraan (Plat).
   * Sistem melakukan pencarian linear (*sequential search*) pada array. Jika cocok, detail lengkap kendaraan ditampilkan; jika tidak ditemukan, sistem menampilkan pesan informasi.
4. **Menu 4 — Ubah Data:**
   * Petugas mencari data kendaraan berdasarkan Nomor Kendaraan.
   * Jika ditemukan, petugas memilih atribut yang hendak diperbarui (`1. Nomor Kendaraan`, `2. Jam Masuk & Jam Keluar`, atau `3. Status Kehilangan Tiket`), lalu sistem memperbarui nilai atribut dan memanggil method `hitungUlang()` secara otomatis.
5. **Menu 5 — Proses atau Hitung Data (Kendaraan Keluar):**
   * Petugas memasukkan Nomor Kendaraan yang keluar, Jam Keluar (`0–24`), serta status tiket hilang (`y/n`).
   * Sistem memvalidasi jam keluar, menghitung biaya parkir dan denda melalui method polimorfik masing-masing *child class*, mengubah status menjadi `"Selesai"`, dan menampilkan struk rincian pembayaran.
6. **Menu 6 — Tampilkan Rekapitulasi:**
   * Sistem menelusuri seluruh elemen aktif pada array untuk menghitung jumlah unit Sepeda Motor, jumlah unit Mobil, jumlah transaksi selesai/masih parkir, total biaya parkir pokok, total denda, total pendapatan keseluruhan, serta transaksi dengan nilai pembayaran tertinggi.
7. **Menu 7 — Informasi Aplikasi:**
   * Menampilkan informasi identitas aplikasi (`Sistem Pengelolaan Parkir Kampus v2.0-UAS`), mata kuliah, studi kasus, serta ringkasan ketentuan tarif bertingkat dan denda untuk Sepeda Motor dan Mobil.
8. **Menu 8 — Keluar:**
   * Menghentikan perulangan menu utama, membersihkan alokasi memori dinamis (`delete`) melalui *destructor* `ParkirManager`, dan menutup program dengan aman.

---

## 4.3. Tangkapan Layar (*Screenshot*) Demonstrasi Fitur & 8 Menu Utama

Berikut adalah dokumentasi hasil eksekusi program `UASAlpro/src/main.cpp` dengan demonstrasi minimal 10 objek transaksi kendaraan:

### Menu 1 — Tambahkan Data (Kendaraan Masuk)
![Menu 1 Tambah Data](menu1-tambah-data-1.png)
![Menu 1 Tambah Data](menu1-tambah-data-2.png)

### Menu 2 — Tampilkan Seluruh Data (10+ Objek Kendaraan)
![Menu 2 Tampilkan Semua Data](menu2-tampil-semua.png)

### Menu 3 — Cari Data (Pencarian Plat Nomor)
![Menu 3 Cari Data](menu3-cari-data.png)

### Menu 4 — Ubah Data (Update & Perhitungan Ulang Otomatis)
![Menu 4 Ubah Data](menu4-ubah-data.png)

### Menu 5 — Proses atau Hitung Data (Kendaraan Keluar)
![Menu 5 Proses Keluar](menu5-proses-keluar.png)

### Menu 6 — Tampilkan Rekapitulasi Pendapatan
![Menu 6 Rekapitulasi](menu6-rekapitulasi.png)

### Menu 7 — Informasi Aplikasi
![Menu 7 Informasi Aplikasi](menu7-info-aplikasi.png)

### Menu 8 — Keluar dari Aplikasi
![Menu 8 Keluar](menu8-keluar.png)
