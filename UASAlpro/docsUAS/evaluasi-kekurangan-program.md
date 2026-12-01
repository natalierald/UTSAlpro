# BAB 3. EVALUASI 5 KEKURANGAN PROGRAM UTS

## 3.1 Evaluasi Program UTS
Program Sistem Pengelolaan Parkir Kampus pada proyek UTS telah berhasil menjalankan fungsi utamanya menggunakan pendekatan pemrograman prosedural, mulai dari validasi input hingga rekapitulasi pendapatan harian.

Namun, evaluasi menunjukkan masih adanya keterbatasan pada struktur program dan pengelolaan data yang perlu ditingkatkan untuk proyek UAS. Berikut adalah lima kekurangan yang menjadi dasar pengembangan Sistem Pengelolaan Parkir Kampus Versi 2.0.

## 3.2 Lima Kekurangan Program UTS

### 1. Belum Menerapkan Object-Oriented Programming (OOP)
Program UTS masih menggunakan pendekatan pemrograman prosedural. Data kendaraan dan proses perhitungan dikelola menggunakan variabel serta instruksi yang disusun secara berurutan.

Program belum menerapkan konsep `class`, `object`, `constructor`, `encapsulation`, dan `inheritance`.

**Dampak:**
- Data dan proses kendaraan belum dikelompokkan dalam suatu class.
- Perbedaan perilaku perhitungan motor dan mobil belum direpresentasikan melalui child class.
- Struktur program belum menggunakan pendekatan berbasis objek.

**Rencana Perbaikan UAS:**

Mengembangkan program menggunakan konsep OOP dengan membuat parent class `Kendaraan` serta child class `SepedaMotor` dan `Mobil`. Dengan struktur tersebut, data dan proses setiap kendaraan dapat dikelola berdasarkan class masing-masing.

### 2. Belum Menggunakan Array of Objects
Pada program UTS, data kendaraan diproses secara berulang dan hasil perhitungannya diteruskan ke variabel rekapitulasi. Namun, program belum menggunakan array of objects untuk menyimpan kumpulan data kendaraan sebagai objek yang dapat dikelola kembali.

**Dampak:**
- Data setiap kendaraan belum tersimpan sebagai kumpulan object.
- Petugas belum dapat mengelola seluruh transaksi melalui struktur data array of objects.
- Pengolahan kembali data kendaraan secara individual menjadi terbatas.

**Rencana Perbaikan UAS:**

Menggunakan array of objects untuk menyimpan beberapa data kendaraan selama program berjalan. Setiap object akan menyimpan informasi kendaraan dan hasil perhitungannya sehingga data dapat ditampilkan, dicari, dan diubah.