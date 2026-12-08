## 8.3 Peran dan Tanggung Jawab dalam Tim (Anggota 2 — Stephanie)

Pada pengerjaan proyek akhir **Sistem Pengelolaan Parkir Kampus Versi 2.0**, Anggota 2 bertanggung jawab pada bagian arsitektur pengelolaan koleksi data (*Manager Layer*), manipulasi array, perancangan alur 8 menu utama, serta pengujian sistem, yang mencakup:

1. Merancang dan mengimplementasikan kelas `ParkirManager` beserta struktur *array of pointers* (`Kendaraan* daftarParkir[50]`) agar mendukung penyimpanan objek polimorfik (`SepedaMotor` dan `Mobil`).
2. Membangun logika pencatatan transaksi masuk (`tambahData`) dan pemrosesan kendaraan keluar (`prosesKeluar`) yang terintegrasi dengan validasi input pengguna (`cin.fail()`, rentang jam, duplikasi plat nomor, dan batas kapasitas).
3. Mengimplementasikan algoritma pencarian linear (`cariIndeksByPlat` dan `cariData`), fitur perubahan data transaksi (`ubahData`) dengan pemanggilan ulang kalkulasi otomatis (`hitungUlang`), serta fitur rekapitulasi pendapatan (`tampilkanRekapitulasi`).
4. Menyusun struktur navigasi 8 menu utama pada fungsi `main()`, melengkapi dokumentasi Bab 4, Bab 6, Bab 7, dan halaman AI, serta melaksanakan 15 skenario pengujian (*black-box testing*) bersama Anggota 1.

## 8.4 Pembelajaran Teknis & Tantangan yang Dihadapi (Anggota 2 — Stephanie)

1. **Penerapan Polimorfisme pada Array C++:** Tantangan utama saat berpindah dari pemrograman prosedural ke OOP di C++ adalah memahami penggunaan pointer pada *parent class* (`Kendaraan*`) serta pengelolaan memori dinamis (`new` dan `delete` pada *destructor*). Melalui implementasi ini, dipahami bahwa pemanggilan *virtual method* memungkinkan `ParkirManager` menghitung tarif dan denda tanpa perlu memeriksa jenis kendaraan secara manual berulang kali.
2. **Sinkronisasi Perhitungan Ulang Saat Perubahan Data:** Sempat ditemukan kendala ketika jam keluar atau status tiket diubah pada menu *Ubah Data*, nilai biaya dan total pembayaran tidak otomatis berubah. Masalah ini diselesaikan dengan memusatkan seluruh logika kalkulasi ke dalam method `hitungUlang()` yang dipanggil otomatis setiap kali *setter* dijalankan.
3. **Kolaborasi Git & Integrasi Modul:** Melalui pembagian branch pengembangan antara pembuat kelas model objek (*Parent/Child Class*) dan pengelola data (`ParkirManager`), proses integrasi ke branch `main` berjalan rapi karena setiap kelas memiliki batas tanggung jawab yang jelas (*separation of concerns*).
