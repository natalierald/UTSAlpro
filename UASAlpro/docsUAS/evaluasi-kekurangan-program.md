# BAB 3. EVALUASI 5 KEKURANGAN PROGRAM UTS

## 3.1 Evaluasi Program UTS
Program Sistem Pengelolaan Parkir Kampus pada proyek UTS telah berhasil menjalankan fungsi utamanya menggunakan pendekatan pemrograman prosedural, mulai dari validasi input hingga rekapitulasi pendapatan harian.

Namun, evaluasi menunjukkan masih adanya keterbatasan pada struktur program dan pengelolaan data yang perlu ditingkatkan untuk proyek UAS. Berikut adalah lima kekurangan yang menjadi dasar pengembangan Sistem Pengelolaan Parkir Kampus Versi 2.0.

## 3.2 Lima Kekurangan Program UTS

### 1. Data Kendaraan Belum Disimpan sebagai Kumpulan Data
Pada program UTS, data kendaraan diproses melalui input berulang dan hasilnya langsung digunakan untuk perhitungan serta rekapitulasi. Program belum menggunakan struktur penyimpanan berupa array of objects untuk menyimpan setiap transaksi kendaraan.

**Dampak:**
- Data setiap kendaraan tidak dikelola sebagai kumpulan object
- Petugas belum dapat melihat kembali seluruh transaksi sebagai daftar data kendaraan
- Pengelolaan data individual menjadi terbatas

**Rencana Perbaikan UAS:**
Menggunakan array of objects untuk menyimpan data setiap kendaraan selama program berjalan. Dengan demikian, setiap transaksi dapat ditampilkan dan dikelola kembali

### 2. Belum Tersedia Fitur Pencarian Kendaraan
Program UTS belum menyediakan fitur khusus untuk mencari transaksi berdasarkan nomor kendaraan. Proses program lebih berfokus pada menerima input, menghitung biaya, dan menghasilkan rekapitulasi.

**Dampak:**
- Petugas tidak dapat mencari transaksi kendaraan tertentu secara langsung
- Pemeriksaan kembali data kendaraan menjadi kurang praktis
- Petugas perlu melihat hasil transaksi yang telah diproses tanpa fasilitas pencarian khusus.

**Rencana Perbaikan UAS:**
Menambahkan fitur pencarian kendaraan berdasarkan nomor kendaraan dengan menggunakan metode linear search pada array of objects.

### 3. Belum Tersedia Fitur Perubahan Data Transaksi
Program UTS belum memiliki fitur untuk mengubah data transaksi kendaraan yang telah dimasukkan. Apabila terdapat kesalahan pada data yang sudah diproses, program belum menyediakan fasilitas khusus untuk memperbarui data tersebut.

**Dampak:**
- Kesalahan data kendaraan tidak dapat diperbaiki melalui fitur perubahan transaksi
- Petugas perlu melakukan proses input kembali apabila terdapat data yang perlu dikoreksi
- Pengelolaan transaksi menjadi kurang fleksibel.

**Rencana Perbaikan UAS:**
Menambahkan fitur ubah data yang memungkinkan petugas memperbarui durasi parkir atau status kehilangan tiket. Setelah perubahan dilakukan, biaya parkir dan total pembayaran akan dihitung kembali.

### 4. Struktur Program Masih Menggunakan Pendekatan Prosedural
Program UTS dikembangkan menggunakan pendekatan pemrograman prosedural. Proses input, validasi, perhitungan tarif, denda, dan rekapitulasi disusun berdasarkan urutan instruksi serta penggunaan variabel. Program belum menerapkan class, object, constructor, encapsulation, dan inheritance

**Dampak:**
- Data dan proses belum dikelompokkan berdasarkan objek kendaraan
- Pengembangan fitur baru dapat membuat struktur program semakin panjang
- Perbedaan perhitungan antara sepeda motor dan mobil belum dikelola melalui struktur inheritance

**Rencana Perbaikan UAS:**
Mengembangkan program menggunakan konsep Object-Oriented Programming (OOP), yaitu membuat parent class Kendaraan dan child class SepedaMotor serta Mobil. Atribut dan method dikelompokkan ke dalam class, sedangkan inheritance digunakan untuk membedakan perilaku perhitungan setiap jenis kendaraan.

### 5. Ditemukan Kesalahan pada Perhitungan Rekapitulasi Pendapatan
Pada proses pemeriksaan program UTS, ditemukan ketidaksesuaian pada pencatatan pendapatan sepeda motor dan mobil. Salah satu kesalahan yang tercatat adalah pendapatan motor dan mobil pada Modul B kemungkinan telah memasukkan denda ke dalam pendapatan, sementara denda juga dicatat secara terpisah pada variabel totalDenda. Selain itu, hasil revisi mencatat bahwa nilai pendapatan mobil yang ditampilkan pada main.cpp adalah Rp57.000, bukan Rp7.000

**Dampak:**
- Pendapatan berdasarkan jenis kendaraan dapat menampilkan nilai yang tidak sesuai
- Denda berpotensi terhitung dua kali dalam total pendapatan
- Hasil rekapitulasi dapat berbeda dari perhitungan yang seharusnya

**Rencana Perbaikan UAS:**
Memisahkan pencatatan biaya parkir dan denda agar tidak terjadi penghitungan ganda. Selain itu, perhitungan rekapitulasi akan dilakukan berdasarkan data transaksi kendaraan yang tersimpan dalam array of objects dan diperiksa kembali melalui pengujian
