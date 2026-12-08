# BAB 7. PERBANDINGAN UTS–UAS & HASIL PENGAJUAN SISTEM

## 7.1. Perbandingan Pengembangan Sistem (Proyek UTS vs Proyek UAS)
Pengembangan dari versi Ujian Tengah Semester (v1.0-UTS) menuju Ujian Akhir Semester (v2.0-UAS) mengubah arsitektur program dari pendekatan prosedural berbasis satu siklus proses menjadi aplikasi berorientasi objek (Object-Oriented Programming) yang mampu menyimpan banyak transaksi secara terstruktur di dalam memori. Perbandingan rinci kedua versi disajikan pada tabel berikut:

| No. | Aspek Perbandingan | Proyek UTS (`v1.0-UTS`) | Proyek UAS (`v2.0-UAS`) |
| :-: | :--- | :--- | :--- |
| **1.** | **Paradigma Pemrograman** | Prosedural menggunakan fungsi terpisah dan variabel tunggal/lokal. | *Object-Oriented Programming* (OOP) dengan *class*, *object*, *encapsulation*, *inheritance*, dan *polymorphism*. |
| **2.** | **Struktur Penyimpanan Data** | Tidak menyimpan kumpulan transaksi dalam objek; data langsung diproses per iterasi input. | Menggunakan *Array of Objects* (`Kendaraan* daftarParkir[50]`) yang membungkus atribut dan perilaku tiap kendaraan. |
| **3.** | **Logika Perhitungan Tarif** | Percabangan `if-else` panjang di dalam fungsi utama untuk membedakan motor dan mobil. | *Method Overriding* (`hitungTarifDasar()` dan `hitungTarifDenda()`) pada *child class* `SepedaMotor` dan `Mobil`. |
| **4.** | **Fitur Pencarian & Pembaruan** | Belum tersedia fitur pencarian kendaraan maupun perubahan data transaksi. | Tersedia fitur **Cari Data** (*linear search*) dan **Ubah Data** yang otomatis memanggil `hitungUlang()`. |
| **5.** | **Akurasi Rekapitulasi** | Pencatatan pendapatan rentan tercampur dengan denda dan hanya bergantung pada variabel penghitung sementara. | Rekapitulasi dihitung langsung dari seluruh objek transaksi aktif dengan pemisahan biaya pokok, denda, total pendapatan, dan transaksi tertinggi. |

---

## 7.2. Tabel 15 Skenario Pengujian Sistem (*Black-Box Testing*)
Pengujian dilakukan menggunakan metode black-box testing terhadap seluruh fitur utama, logika perhitungan pada kelas turunan (SepedaMotor dan Mobil), kondisi batas array (kosong, penuh, duplikat), serta penanganan masukan tidak valid.

| No. | Fitur / Skenario Pengujian | Data Masukan (Input) | Hasil yang Diharapkan | Hasil Aktual | Status |
| :-: | :--- | :--- | :--- | :--- | :-: |
| **1.** | Menambahkan data normal (Motor & Mobil) | Jenis: `1`, Plat: `N1234AB`, Masuk: `8`<br>Jenis: `2`, Plat: `N5678CD`, Masuk: `9` | Data tersimpan pada indeks array dan muncul konfirmasi berhasil. | Data tersimpan dan pesan berhasil ditampilkan. | **Berhasil** |
| **2.** | Validasi kode/plat duplikat | Menu `1`, Jenis: `1`, Plat: `N1234AB`, Masuk: `10` | Sistem menolak input karena plat nomor sudah terdaftar. | Muncul pesan `[Gagal] Plat nomor N1234AB sudah terdaftar di sistem!`. | **Berhasil** |
| **3.** | Validasi kapasitas array penuh | Menambahkan data ke-51 saat `jumlahData == 50` | Sistem menolak penambahan data baru karena kapasitas penuh. | Muncul pesan `[Gagal] Kapasitas parkir penuh (maksimal 50 kendaraan)!`. | **Berhasil** |
| **4.** | Penanganan array kosong | Memilih Menu `2`, `3`, `4`, `5`, atau `6` saat `jumlahData == 0` | Sistem tidak *crash* dan menampilkan informasi data kosong. | Muncul pesan `[Info] Data parkir masih kosong.`. | **Berhasil** |
| **5.** | Menampilkan array berisi data | Menu `2` setelah beberapa transaksi ditambahkan | Menampilkan seluruh transaksi dalam format tabel lengkap dan rapi. | Seluruh baris data, status, dan nominal tampil sesuai tabel. | **Berhasil** |
| **6.** | Mencari data yang tersedia | Menu `3`, Cari Plat: `N5678CD` | Sistem menampilkan rincian lengkap kendaraan `N5678CD`. | Detail data kendaraan ditemukan dan ditampilkan. | **Berhasil** |
| **7.** | Mencari data yang tidak tersedia | Menu `3`, Cari Plat: `B9999ZZ` | Sistem menampilkan pesan bahwa data tidak ditemukan. | Muncul pesan `[Info] Kendaraan dengan plat 'B9999ZZ' tidak ditemukan.`. | **Berhasil** |
| **8.** | Mengubah data yang tersedia & hitung ulang | Menu `4`, Plat: `N1234AB`, ubah jam keluar/status tiket | Atribut terbarui dan total pembayaran otomatis dihitung ulang. | Data berhasil diubah dan total bayar baru tampil akurat. | **Berhasil** |
| **9.** | Mengubah data yang tidak tersedia | Menu `4`, Plat: `L0000XX` | Sistem menolak perubahan dan memberi pesan tidak ditemukan. | Muncul pesan `[Gagal] Kendaraan dengan plat 'L0000XX' tidak ditemukan.`. | **Berhasil** |
| **10.** | Validasi input negatif / di luar rentang | Menu `1`, Masuk: `-3` atau Menu `5`, Keluar: `26` / `< jamMasuk` | Sistem menolak input tidak valid tanpa menghentikan program. | Muncul pesan gagal rentang jam tidak valid. | **Berhasil** |
| **11.** | Validasi pilihan menu tidak valid | Input menu `9`, `0`, atau karakter huruf `abc` | Sistem menolak pilihan dan menampilkan kembali menu utama. | Muncul pesan gagal input menu, perulangan tetap berjalan. | **Berhasil** |
| **12.** | Perhitungan *child class* `SepedaMotor` | Plat: `N1234AB`, Masuk: `8`, Keluar: `14` (6 jam), Tiket hilang: `y` | Biaya: `Rp6.000 + (1 × Rp500) = Rp6.500`, Denda: `Rp20.000`, Total: `Rp26.500`. | Struk menampilkan Biaya `Rp6500`, Denda `Rp20000`, Total `Rp26500`. | **Berhasil** |
| **13.** | Perhitungan *child class* `Mobil` | Plat: `N5678CD`, Masuk: `9`, Keluar: `13` (4 jam), Tiket hilang: `n` | Biaya: `Rp5.000 + (3 × Rp2.000) = Rp11.000`, Denda: `Rp0`, Total: `Rp11.000`. | Struk menampilkan Biaya `Rp11000`, Denda `Rp0`, Total `Rp11000`. | **Berhasil** |
| **14.** | Rekapitulasi beberapa *object* | Menu `6` setelah memproses minimal 10 objek kendaraan | Menampilkan jumlah Motor, Mobil, total biaya, total denda, total pendapatan, dan transaksi tertinggi. | Seluruh angka statistik dan nominal sesuai perhitungan manual. | **Berhasil** |
| **15.** | Keluar dari aplikasi | Memilih Menu `8` pada menu utama | Program membersihkan memori dinamis dan keluar dengan normal. | Muncul pesan terima kasih dan program berhenti tanpa error. | **Berhasil** |
