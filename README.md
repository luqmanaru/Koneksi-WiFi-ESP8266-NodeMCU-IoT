# Koneksi-WiFi-ESP8266-NodeMCU-IoT

![License](https://img.shields.io/badge/License-MIT-green.svg)
![ESP8266](https://img.shields.io/badge/ESP8266-000000?style=flat&logo=espressif&logoColor=white)
![IoT](https://img.shields.io/badge/IoT-Project-blue)

Proyek dasar koneksi WiFi menggunakan ESP8266/NodeMCU dengan monitoring status koneksi

## 🎯 Fitur Utama
- **Koneksi WiFi**: Menghubungkan ESP8266/NodeMCU ke jaringan WiFi
- **Status Koneksi**: Menampilkan status koneksi di Serial Monitor
- **IP Address**: Menampilkan alamat IP yang diperoleh setelah koneksi berhasil
- **Simple Setup**: Konfigurasi sederhana hanya dengan SSID dan password

## 🛠️ Komponen yang Dibutuhkan
| Komponen | Jumlah | Keterangan |
|----------|--------|------------|
| NodeMCU ESP8266 | 1 | Mikrokontroler dengan WiFi built-in |
| Kabel USB | 1 | Untuk power dan programming |
| Komputer | 1 | Untuk programming dan Serial Monitor |

## 🔌 Skema Koneksi
| Komponen | Koneksi | Keterangan |
|----------|---------|------------|
| NodeMCU ESP8266 | USB ke Komputer | Untuk power dan komunikasi serial |

**Catatan**: 
- Tidak ada komponen tambahan yang diperlukan untuk proyek ini
- NodeMCU sudah memiliki WiFi built-in dan dapat diprogram langsung melalui USB

## 📝 Kode Program
Kode program terdiri dari beberapa bagian utama:

### Inklusi Library
```cpp
#include <ESP8266WiFi.h>
```

### Kredensial WiFi
```cpp
// Ganti dengan kredensial WiFi Anda
const char* ssid = "NAMA_WIFI";      // Nama WiFi
const char* password = "PASSWORD";   // Password WiFi
```

### Fungsi Setup
```cpp
void setup() {
  // Inisialisasi Serial Monitor
  Serial.begin(115200);
  delay(10);
  
  // Connect to WiFi network
  Serial.println();
  Serial.println();
  Serial.print("Connecting to ");
  Serial.println(ssid);
  
  WiFi.begin(ssid, password);
  
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }
  
  Serial.println("");
  Serial.println("WiFi connected");
  
  // Print the IP address
  Serial.print("IP address: ");
  Serial.println(WiFi.localIP());
}
```

### Fungsi Loop
```cpp
void loop() {
  // Tidak ada yang perlu dilakukan di loop untuk proyek ini
}
```

## 📊 Output Sistem
| Tahap | Output Serial Monitor | Deskripsi |
|-------|----------------------|-----------|
| Proses Koneksi | `Connecting to [SSID]` | Mencoba terhubung ke WiFi |
| Proses Koneksi | `........` | Menunggu koneksi terbentuk |
| Koneksi Berhasil | `WiFi connected` | Koneksi WiFi berhasil |
| Koneksi Berhasil | `IP address: 192.168.x.x` | Menampilkan IP address |

## 📹 Video Demo
Lihat video demonstrasi proyek di: [https://youtube.com/shorts/4jSEkoWXzGg](https://youtube.com/shorts/4jSEkoWXzGg)

## 👨‍💻 Tim Pengembang
Proyek ini dikembangkan oleh **Kelompok 5** sebagai tugas kelompok mata kuliah Internet of Things 2:

| Nama | NIM | Peran |
|------|-----|------|
| Hanif Luqmanul Hakim | 2022310035 | Ketua |
| Bagas Aditya | 2022310063 | Anggota |
| Dedy Wijaya | 2022310052 | Anggota |
| Muhammad Iqbal | 2022310089 | Anggota |
| Rayan Ikmal Amala | 2022310043 | Anggota |

---
**luqmanaru**

Proyek ini dikembangkan sebagai tugas kelompok mata kuliah Internet of Things 2. Proyek ini merupakan dasar untuk pengembangan proyek IoT yang lebih kompleks dengan koneksi internet.
