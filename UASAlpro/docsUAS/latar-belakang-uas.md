# BAB 2. LATAR BELAKANG & ATURAN STUDI KASUS

## 2.1 Latar Belakang
Parkir merupakan fasilitas penting di lingkungan kampus yang menuntut petugas untuk mengelola data kendaraan, menghitung tarif serta denda kehilangan tiket, hingga menyusun rekapitulasi pendapatan harian. Pada proyek Ujian Tengah Semester (UTS), kebutuhan operasional tersebut telah diakomodasi melalui program Sistem Pengelolaan Parkir Kampus yang dibangun menggunakan pendekatan pemrograman prosedural.

Sebagai penyempurnaan pada Ujian Akhir Semester (UAS), program dikembangkan menjadi **Sistem Pengelolaan Parkir Kampus Versi 2.0** menggunakan konsep *Object-Oriented Programming* (OOP). Pembaruan ini menerapkan *class* dan *object* untuk merepresentasikan kendaraan, konsep *inheritance* untuk membedakan perhitungan tarif motor dan mobil, serta *array of objects* guna menyimpan dan mengolah banyak transaksi sekaligus dalam satu aplikasi.

Melalui struktur yang lebih terorganisasi, sistem versi terbaru ini memperluas fungsi aplikasi dengan fitur penambahan transaksi, penampilan seluruh data, pencarian berdasarkan nomor kendaraan, serta pembaruan status tiket dan durasi parkir. Pengembangan ini diharapkan dapat mempermudah petugas dalam mengelola transaksi parkir serta menghasilkan laporan pendapatan harian yang lebih rapi dan terstruktur.

## 2.2 Ketentuan Pengelolaan Transaksi Versi 2.0
Selain mempertahankan proses perhitungan pada proyek UTS, program UAS memiliki pengembangan sebagai berikut:

1. Program dapat menyimpan data beberapa kendaraan dalam satu aplikasi menggunakan *array of objects*.
2. Petugas dapat menambahkan transaksi kendaraan baru dengan memilih jenis kendaraan.
3. Program menghitung biaya parkir dan total pembayaran berdasarkan jenis kendaraan.
4. Petugas dapat mencari data kendaraan berdasarkan nomor kendaraan.
5. Petugas dapat mengubah durasi parkir atau status kehilangan tiket.
6. Program dapat menghitung ulang biaya dan total pembayaran setelah data diubah.
7. Program dapat menampilkan seluruh transaksi kendaraan beserta jumlah sepeda motor dan mobil.
8. Program dapat menghitung total denda, total pendapatan, serta menentukan transaksi dengan biaya parkir tertinggi.