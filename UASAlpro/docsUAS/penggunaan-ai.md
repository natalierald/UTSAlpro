# Dokumentasi dan Pernyataan Penggunaan AI

Sesuai dengan kebijakan akademik proyek UAS mata kuliah **Algoritma dan Pengantar Pemrograman (SSI1144)**, berikut adalah dokumentasi transparan mengenai pemanfaatan perangkat kecerdasan buatan (*Artificial Intelligence*) selama proses pengembangan aplikasi **Sistem Pengelolaan Parkir Kampus Versi 2.0**:

## 1. Nama Alat dan Tujuan Penggunaan
* **Alat AI yang Digunakan:** Google Gemini
* **Tujuan Penggunaan:**
  1. Memahami konsep penerapan *polymorphism* pada *array of objects* berbasis pointer (`Kendaraan* daftarParkir[50]`) di bahasa C++ beserta pengelolaan memori (*virtual destructor* dan `delete`).
  2. Membantu memeriksa sintaks penanganan error input (*input validation*) menggunakan `cin.fail()` dan `cin.ignore()` agar program tidak mengalami *infinite loop*.
  3. Menyelaraskan struktur dokumentasi laporan dan GitHub Pages agar memenuhi seluruh komponen rubrik penilaian UAS.

## 2. Contoh Prompt yang Digunakan
* **Prompt 1 (Konsep Array of Objects & Polymorphism):**
  > *"Bagaimana cara menyimpan objek dari dua child class berbeda (SepedaMotor dan Mobil) ke dalam satu array statis pada class ParkirManager di C++, serta memastikan total biaya dihitung ulang saat data diubah?"*
* **Prompt 2 (Sinkronisasi Kode & Validasi Menu):**
  > *"Apakah struktur class Kendaraan, SepedaMotor, Mobil, dan ParkirManager pada kode C++ kami sudah sesuai dengan ketentuan studi kasus Sistem Pengelolaan Parkir Kampus v2.0 dan 8 menu minimum aplikasi?"*

## 3. Jawaban yang Diadopsi
* Pola deklarasi array pointer `Kendaraan* daftarParkir[50]` di dalam class `ParkirManager` beserta inisialisasi `nullptr` pada *constructor* dan pembersihan memori pada *destructor*.
* Mekanisme pemanggilan ulang fungsi kalkulasi (`hitungUlang()`) setiap kali atribut jam masuk, jam keluar, atau status tiket hilang diperbarui.
* Struktur penyajian tabel pengujian 15 skenario dan susunan navigasi halaman dokumentasi GitHub Pages.

## 4. Perubahan dan Penyesuaian oleh Mahasiswa
Kelompok tidak menyalin keluaran AI secara mentah, melainkan melakukan penyesuaian dan pengembangan mandiri pada bagian-bagian berikut:
1. **Penyesuaian Aturan Bisnis Tarif & Denda:** Mengubah logika tarif bertingkat pada method `hitungTarifDasar()` di class `SepedaMotor` (jam ke-1 `Rp2.000`, jam 2–5 `+Rp1.000/jam`, >5 jam `+Rp500/jam`, denda tiket hilang `Rp20.000`) dan `Mobil` (jam ke-1 `Rp5.000`, jam 2–5 `+Rp2.000/jam`, >5 jam `+Rp1.000/jam`, denda tiket hilang `Rp50.000`) sesuai aturan studi kasus kelompok sejak UTS.
2. **Penyesuaian Tampilan Tabel & Alur Menu:** Merancang format output tabel menggunakan `<iomanip>` (`setw`) agar rapi di terminal, serta menyusun alur 8 menu utama dan sub-menu perubahan atribut (`ubahData`) sesuai rancangan kelompok.
3. **Pembagian Modul Kerja Git:** Memecah kode dan dokumentasi ke dalam branch pengembangan masing-masing anggota sebelum digabungkan (*merge*) ke branch utama `main`.

## 5. Hasil Pengujian
Seluruh kode yang telah disesuaikan diuji secara langsung melalui kompiler C++ (`g++`) terhadap **15 skenario pengujian** (input data normal, plat nomor duplikat, kapasitas array penuh, array kosong, pencarian data ada/tidak ada, perubahan data dan perhitungan ulang otomatis, input negatif/huruf, hingga rekapitulasi). Semua skenario berjalan sesuai harapan tanpa *compile error* maupun *runtime crash*.

## 6. Refleksi Manfaat dan Kelemahan AI
* **Manfaat:** AI sangat membantu mempercepat pemahaman konsep OOP di C++ (seperti *virtual destructor* dan *pure virtual function*) serta memberikan contoh praktik baik dalam menangani validasi input pengguna.
* **Kelemahan:** Jawaban awal AI terkadang masih menggunakan aturan tarif umum yang belum sesuai dengan spesifikasi studi kasus kelompok (seperti perbedaan nominal denda tiket hilang dan tarif bertingkat) serta belum menyesuaikan penamaan variabel kelompok. Oleh karena itu, pemeriksaan manual, penyesuaian kode, dan pengujian langsung tetap dilakukan oleh mahasiswa.
