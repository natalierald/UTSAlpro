# BAB 6. IMPLEMENTASI PARKIRMANAGER, ARRAY OF OBJECTS, & FITUR UTAMA

Pada implementasi menggunakan bahasa C++, penyimpanan koleksi objek menerapkan konsep **Polimorfisme** melalui *array of pointers* bertipe parent class (`Kendaraan* daftarParkir[50]`). Pendekatan ini memungkinkan satu array statis menampung objek `SepedaMotor` maupun `Mobil` sekaligus, serta memanggil method `hitungTarifDasar()` dan `hitungTarifDenda()` milik masing-masing kelas turunan secara dinamis (*virtual function*).

## 6.1. Struktur Class Pengelola (`ParkirManager`)

```cpp
class ParkirManager {
private:
    static const int MAX_KAPASITAS = 50;
    Kendaraan* daftarParkir[MAX_KAPASITAS]; // Array of Objects (Polimorfik)
    int jumlahData;

public:
    ParkirManager() {
        jumlahData = 0;
        for (int i = 0; i < MAX_KAPASITAS; i++) {
            daftarParkir[i] = nullptr;
        }
    }

    ~ParkirManager() {
        for (int i = 0; i < jumlahData; i++) {
            delete daftarParkir[i];
        }
    }

    int cariIndeksByPlat(string plat) const;
    void tambahData(int tipe, string plat, int jamMasuk);
    void tampilkanSemua() const;
    void cariData(string plat) const;
    void ubahData(string plat);
    void prosesKeluar(string plat, int jamKeluar, bool hilang);
    void tampilkanRekapitulasi() const;
    void tampilkanInfoAplikasi() const;
};
