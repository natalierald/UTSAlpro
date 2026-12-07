#include <iostream>
#include <iomanip>
#include <string>
#include <limits>

using namespace std;

// ==================== PARENT CLASS: KENDARAAN ====================
class Kendaraan {
protected:
    string nomorKendaraan;
    string jenis;
    int jamMasuk;
    int jamKeluar;
    int durasiParkir;
    bool tiketHilang;
    string statusTransaksi;
    double biayaParkir;
    double dendaTiket;
    double totalBayar;

public:
    Kendaraan(string plat, string jns, int masuk) {
        nomorKendaraan = plat;
        jenis = jns;
        jamMasuk = masuk;
        jamKeluar = -1;
        durasiParkir = 0;
        tiketHilang = false;
        statusTransaksi = "Masih Parkir";
        biayaParkir = 0;
        dendaTiket = 0;
        totalBayar = 0;
    }

    virtual ~Kendaraan() {}

    string getNomorKendaraan() const { return nomorKendaraan; }
    string getJenis() const { return jenis; }
    int getJamMasuk() const { return jamMasuk; }
    int getJamKeluar() const { return jamKeluar; }
    int getDurasiParkir() const { return durasiParkir; }
    bool isTiketHilang() const { return tiketHilang; }
    string getStatusTransaksi() const { return statusTransaksi; }
    double getBiayaParkir() const { return biayaParkir; }
    double getDendaTiket() const { return dendaTiket; }
    double getTotalBayar() const { return totalBayar; }

    void setNomorKendaraan(string plat) { nomorKendaraan = plat; }
    void setJamMasuk(int masuk) { jamMasuk = masuk; hitungUlang(); }
    void setDataKeluar(int keluar, bool hilang) { jamKeluar = keluar; tiketHilang = hilang; hitungUlang(); }
    void setTiketHilang(bool hilang) { tiketHilang = hilang; hitungUlang(); }

    virtual double hitungTarifDasar(int durasi) const = 0;
    virtual double hitungTarifDenda() const = 0;

    void hitungUlang() {
        if (jamKeluar == -1) {
            durasiParkir = 0;
            statusTransaksi = "Masih Parkir";
            biayaParkir = 0; dendaTiket = 0; totalBayar = 0;
        } else {
            int selisih = jamKeluar - jamMasuk;
            durasiParkir = (selisih == 0) ? 1 : selisih;
            statusTransaksi = "Selesai";
            biayaParkir = hitungTarifDasar(durasiParkir);
            dendaTiket = tiketHilang ? hitungTarifDenda() : 0;
            totalBayar = biayaParkir + dendaTiket;
        }
    }
};

// ==================== CHILD CLASS 1: SEPEDA MOTOR ====================
class SepedaMotor : public Kendaraan {
public:
    SepedaMotor(string plat, int masuk) : Kendaraan(plat, "Motor", masuk) {}
    double hitungTarifDasar(int durasi) const override {
        if (durasi == 1) return 2000;
        if (durasi <= 5) return 2000 + (durasi - 1) * 1000;
        return 6000 + (durasi - 5) * 500;
    }
    double hitungTarifDenda() const override { return 20000; }
};

// ==================== CHILD CLASS 2: MOBIL ====================
class Mobil : public Kendaraan {
public:
    Mobil(string plat, int masuk) : Kendaraan(plat, "Mobil", masuk) {}
    double hitungTarifDasar(int durasi) const override {
        if (durasi == 1) return 5000;
        if (durasi <= 5) return 5000 + (durasi - 1) * 2000;
        return 13000 + (durasi - 5) * 1000;
    }
    double hitungTarifDenda() const override { return 50000; }
};

// ==================== CLASS PENGELOLA: PARKIR MANAGER ====================
class ParkirManager {
private:
    static const int MAX_KAPASITAS = 50;
    Kendaraan* daftarParkir[MAX_KAPASITAS]; // Array of Objects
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

    // Menu 1: Tambahkan Data (Kendaraan Masuk)
    void tambahData(int tipe, string plat, int jamMasuk) {
        if (jumlahData >= MAX_KAPASITAS) {
            cout << "[Gagal] Kapasitas parkir penuh (maksimal " << MAX_KAPASITAS << " kendaraan)!\n";
            return;
        }
        if (tipe != 1 && tipe != 2) {
            cout << "[Gagal] Jenis kendaraan tidak valid!\n";
            return;
        }
        if (jamMasuk < 0 || jamMasuk > 24) {
            cout << "[Gagal] Jam masuk tidak valid (harus 0 - 24)!\n";
            return;
        }
        if (cariIndeksByPlat(plat) != -1) {
            cout << "[Gagal] Plat nomor " << plat << " sudah terdaftar di sistem!\n";
            return;
        }

        if (tipe == 1) {
            daftarParkir[jumlahData++] = new SepedaMotor(plat, jamMasuk);
        } else {
            daftarParkir[jumlahData++] = new Mobil(plat, jamMasuk);
        }
        cout << "[Berhasil] Kendaraan " << plat << " berhasil ditambahkan.\n";
    }
int cariIndeksByPlat(string plat) const {
        for (int i = 0; i < jumlahData; i++) {
            if (daftarParkir[i]->getNomorKendaraan() == plat) {
                return i;
            }
        }
        return -1;
    }
// Menu 2: Tampilkan Seluruh Data
    void tampilkanSemua() const {
        if (jumlahData == 0) {
            cout << "[Info] Data parkir masih kosong.\n";
            return;
        }

        cout << "\n========================================================================================================\n";
        cout << left << setw(4) << "No" << setw(11) << "Plat" << setw(7) << "Jenis"
             << setw(7) << "Masuk" << setw(8) << "Keluar" << setw(8) << "Durasi"
             << setw(14) << "Status" << setw(8) << "Tiket"
             << setw(12) << "Biaya" << setw(11) << "Denda" << setw(12) << "Total" << "\n";
        cout << "========================================================================================================\n";

        for (int i = 0; i < jumlahData; i++) {
            Kendaraan* k = daftarParkir[i];
            string strKeluar = (k->getJamKeluar() == -1) ? "-" : to_string(k->getJamKeluar());
            string strDurasi = (k->getJamKeluar() == -1) ? "-" : (to_string(k->getDurasiParkir()) + " jam");
            string strTiket = k->isTiketHilang() ? "Hilang" : "Ada";

            cout << left << setw(4) << (i + 1)
                 << setw(11) << k->getNomorKendaraan()
                 << setw(7) << k->getJenis()
                 << setw(7) << k->getJamMasuk()
                 << setw(8) << strKeluar
                 << setw(8) << strDurasi
                 << setw(14) << k->getStatusTransaksi()
                 << setw(8) << strTiket
                 << setw(12) << fixed << setprecision(0) << k->getBiayaParkir()
                 << setw(11) << k->getDendaTiket()
                 << setw(12) << k->getTotalBayar() << "\n";
        }
        cout << "========================================================================================================\n";
    }
// Menu 3: Cari Data
    void cariData(string plat) const {
        if (jumlahData == 0) {
            cout << "[Info] Data parkir masih kosong.\n";
            return;
        }
        int idx = cariIndeksByPlat(plat);
        if (idx == -1) {
            cout << "[Info] Kendaraan dengan plat '" << plat << "' tidak ditemukan.\n";
            return;
        }

        Kendaraan* k = daftarParkir[idx];
        cout << "\n--- Detail Data Kendaraan ---\n";
        cout << "Nomor Kendaraan  : " << k->getNomorKendaraan() << "\n";
        cout << "Jenis Kendaraan  : " << k->getJenis() << "\n";
        cout << "Jam Masuk        : " << k->getJamMasuk() << ":00\n";
        cout << "Status Transaksi : " << k->getStatusTransaksi() << "\n";
        if (k->getJamKeluar() != -1) {
            cout << "Jam Keluar       : " << k->getJamKeluar() << ":00 (" << k->getDurasiParkir() << " jam)\n";
            cout << "Status Tiket     : " << (k->isTiketHilang() ? "Hilang" : "Ada") << "\n";
            cout << "Biaya Parkir     : Rp" << fixed << setprecision(0) << k->getBiayaParkir() << "\n";
            cout << "Denda Tiket      : Rp" << k->getDendaTiket() << "\n";
            cout << "Total Pembayaran : Rp" << k->getTotalBayar() << "\n";
        }
    }
// Menu 4: Ubah Data
    void ubahData(string plat) {
        if (jumlahData == 0) {
            cout << "[Info] Data parkir masih kosong.\n";
            return;
        }
        int idx = cariIndeksByPlat(plat);
        if (idx == -1) {
            cout << "[Gagal] Kendaraan dengan plat '" << plat << "' tidak ditemukan.\n";
            return;
        }

        Kendaraan* k = daftarParkir[idx];
        int pilih;
        cout << "\nPilih atribut yang diubah untuk " << plat << ":\n";
        cout << "1. Nomor Kendaraan (Plat)\n";
        cout << "2. Jam Masuk & Jam Keluar\n";
        cout << "3. Status Kehilangan Tiket\n";
        cout << "Pilihan (1-3): ";
        cin >> pilih;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "[Gagal] Input harus berupa angka!\n";
            return;
        }

        if (pilih == 1) {
            string platBaru;
            cout << "Masukkan Plat Nomor baru: ";
            cin >> platBaru;
            if (platBaru != plat && cariIndeksByPlat(platBaru) != -1) {
                cout << "[Gagal] Plat nomor baru sudah digunakan kendaraan lain!\n";
                return;
            }
            k->setNomorKendaraan(platBaru);
            cout << "[Berhasil] Nomor kendaraan diperbarui menjadi " << platBaru << ".\n";
        } else if (pilih == 2) {
            int masukBaru, keluarBaru;
            cout << "Masukkan Jam Masuk baru (0-24): ";
            cin >> masukBaru;
            cout << "Masukkan Jam Keluar baru (0-24, atau -1 jika masih parkir): ";
            cin >> keluarBaru;

            if (cin.fail() || masukBaru < 0 || masukBaru > 24 ||
                (keluarBaru != -1 && (keluarBaru < masukBaru || keluarBaru > 24))) {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "[Gagal] Rentang jam tidak valid!\n";
                return;
            }
            k->setJamMasuk(masukBaru);
            k->setDataKeluar(keluarBaru, k->isTiketHilang());
            cout << "[Berhasil] Waktu diperbarui. Total bayar otomatis dihitung ulang: Rp"
                 << fixed << setprecision(0) << k->getTotalBayar() << "\n";
        } else if (pilih == 3) {
            char statusBaru;
            cout << "Apakah tiket hilang? (y/n): ";
            cin >> statusBaru;
            k->setTiketHilang(statusBaru == 'y' || statusBaru == 'Y');
            cout << "[Berhasil] Status tiket diperbarui. Total bayar otomatis dihitung ulang: Rp"
                 << fixed << setprecision(0) << k->getTotalBayar() << "\n";
        } else {
            cout << "[Gagal] Pilihan tidak tersedia.\n";
        }
    }

    // Menu 5: Proses atau Hitung Data (Kendaraan Keluar)
    void prosesKeluar(string plat, int jamKeluar, bool hilang) {
        if (jumlahData == 0) {
            cout << "[Info] Data parkir masih kosong.\n";
            return;
        }
        int idx = cariIndeksByPlat(plat);
        if (idx == -1) {
            cout << "[Gagal] Kendaraan dengan plat '" << plat << "' tidak ditemukan.\n";
            return;
        }
        if (jamKeluar < daftarParkir[idx]->getJamMasuk() || jamKeluar > 24) {
            cout << "[Gagal] Jam keluar tidak valid (tidak boleh lebih kecil dari jam masuk)!\n";
            return;
        }

        daftarParkir[idx]->setDataKeluar(jamKeluar, hilang);
        Kendaraan* k = daftarParkir[idx];

        cout << "\n--- Struk Perhitungan Parkir ---\n";
        cout << "Nomor Kendaraan  : " << k->getNomorKendaraan() << " (" << k->getJenis() << ")\n";
        cout << "Durasi Parkir    : " << k->getDurasiParkir() << " jam\n";
        cout << "Biaya Parkir     : Rp" << fixed << setprecision(0) << k->getBiayaParkir() << "\n";
        cout << "Denda Tiket      : Rp" << k->getDendaTiket() << "\n";
        cout << "Total Pembayaran : Rp" << k->getTotalBayar() << "\n";
        cout << "[Berhasil] Transaksi selesai diproses.\n";
    }
// Menu 6: Tampilkan Rekapitulasi
    void tampilkanRekapitulasi() const {
        if (jumlahData == 0) {
            cout << "[Info] Belum ada data untuk direkapitulasi.\n";
            return;
        }

        int jmlMotor = 0, jmlMobil = 0, selesai = 0;
        double totalBiaya = 0, totalDenda = 0, totalPendapatan = 0;
        double tertinggi = -1;
        string platTertinggi = "-";

        for (int i = 0; i < jumlahData; i++) {
            Kendaraan* k = daftarParkir[i];
            if (k->getJenis() == "Motor") jmlMotor++;
            else if (k->getJenis() == "Mobil") jmlMobil++;

            if (k->getStatusTransaksi() == "Selesai") {
                selesai++;
                totalBiaya += k->getBiayaParkir();
                totalDenda += k->getDendaTiket();
                totalPendapatan += k->getTotalBayar();

                if (k->getTotalBayar() > tertinggi) {
                    tertinggi = k->getTotalBayar();
                    platTertinggi = k->getNomorKendaraan();
                }
            }
        }

        cout << "\n================ REKAPITULASI PARKIR KAMPUS ================\n";
        cout << "Total Kendaraan Tercatat : " << jumlahData << " unit (Kapasitas Maks: " << MAX_KAPASITAS << ")\n";
        cout << "  - Sepeda Motor         : " << jmlMotor << " unit\n";
        cout << "  - Mobil                : " << jmlMobil << " unit\n";
        cout << "Status Transaksi         : " << selesai << " selesai, " << (jumlahData - selesai) << " masih parkir\n";
        cout << "------------------------------------------------------------\n";
        cout << "Total Biaya Parkir       : Rp" << fixed << setprecision(0) << totalBiaya << "\n";
        cout << "Total Denda Tiket Hilang : Rp" << totalDenda << "\n";
        cout << "TOTAL PENDAPATAN         : Rp" << totalPendapatan << "\n";
        cout << "Transaksi Tertinggi      : " << platTertinggi
             << (tertinggi >= 0 ? (" (Rp" + to_string((long long)tertinggi) + ")") : " (Belum ada transaksi selesai)") << "\n";
        cout << "============================================================\n";
    }

    // Menu 7: Informasi Aplikasi
    void tampilkanInfoAplikasi() const {
        cout << "\n================ INFORMASI APLIKASI ================\n";
        cout << "Nama Aplikasi : Sistem Pengelolaan Parkir Kampus v2.0-UAS\n";
        cout << "Mata Kuliah   : Algoritma dan Pengantar Pemrograman (SSI1144)\n";
        cout << "Studi Kasus   : 01 - Sistem Pengelolaan Parkir Kampus\n";
        cout << "Ketentuan Tarif & Denda:\n";
        cout << "  1. Sepeda Motor : Jam ke-1 Rp2.000 | Jam 2-5 +Rp1.000/jam\n";
        cout << "                    Setelah 5 jam +Rp500/jam | Denda tiket hilang Rp20.000\n";
        cout << "  2. Mobil        : Jam ke-1 Rp5.000 | Jam 2-5 +Rp2.000/jam\n";
        cout << "                    Setelah 5 jam +Rp1.000/jam | Denda tiket hilang Rp50.000\n";
        cout << "====================================================\n";
    }
// ==================== PROGRAM UTAMA (8 MENU MINIMUM) ====================
int main() {
    ParkirManager manager;
    int pilihan = 0;

    do {
        cout << "\n=============================================\n";
        cout << "   SISTEM PENGELOLAAN PARKIR KAMPUS V2.0\n";
        cout << "=============================================\n";
        cout << "1. Tambahkan Data (Kendaraan Masuk)\n";
        cout << "2. Tampilkan Seluruh Data\n";
        cout << "3. Cari Data\n";
        cout << "4. Ubah Data\n";
        cout << "5. Proses atau Hitung Data (Kendaraan Keluar)\n";
        cout << "6. Tampilkan Rekapitulasi\n";
        cout << "7. Informasi Aplikasi\n";
        cout << "8. Keluar\n";
        cout << "=============================================\n";
        cout << "Pilih menu (1-8): ";
        cin >> pilihan;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "[Gagal] Input menu harus berupa angka 1-8!\n";
            continue;
        }

        if (pilihan == 1) {
            int tipe, jamMasuk;
            string plat;
            cout << "Jenis Kendaraan (1. Sepeda Motor / 2. Mobil): ";
            cin >> tipe;
            if (cin.fail()) {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "[Gagal] Input jenis kendaraan harus angka!\n";
                continue;
            }
            cout << "Nomor Kendaraan (tanpa spasi, cth: N1234AB): ";
            cin >> plat;
            cout << "Jam Masuk (0-24): ";
            cin >> jamMasuk;
            if (cin.fail()) {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "[Gagal] Input jam masuk harus angka!\n";
                continue;
            }
            manager.tambahData(tipe, plat, jamMasuk);

        } else if (pilihan == 2) {
            manager.tampilkanSemua();

        } else if (pilihan == 3) {
            string plat;
            cout << "Masukkan Nomor Kendaraan yang dicari: ";
            cin >> plat;
            manager.cariData(plat);

        } else if (pilihan == 4) {
            string plat;
            cout << "Masukkan Nomor Kendaraan yang akan diubah: ";
            cin >> plat;
            manager.ubahData(plat);

        } else if (pilihan == 5) {
            string plat;
            int jamKeluar;
            char hilangChar;
            cout << "Masukkan Nomor Kendaraan yang keluar: ";
            cin >> plat;
            cout << "Masukkan Jam Keluar (0-24): ";
            cin >> jamKeluar;
            if (cin.fail()) {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "[Gagal] Input jam keluar harus angka!\n";
                continue;
            }
            cout << "Apakah tiket parkir hilang? (y/n): ";
            cin >> hilangChar;
            manager.prosesKeluar(plat, jamKeluar, (hilangChar == 'y' || hilangChar == 'Y'));

        } else if (pilihan == 6) {
            manager.tampilkanRekapitulasi();

        } else if (pilihan == 7) {
            manager.tampilkanInfoAplikasi();

        } else if (pilihan == 8) {
            cout << "Terima kasih telah menggunakan Sistem Pengelolaan Parkir Kampus v2.0.\n";
        } else {
            cout << "[Gagal] Pilihan menu tidak tersedia (pilih 1-8).\n";
        }

    } while (pilihan != 8);

    return 0;
}
};
