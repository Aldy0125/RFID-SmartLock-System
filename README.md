# Kunci pintu berbasis RFID

## Gambaran umum

Kunci pintu berbasis RFID adalah proyek sistem kunci pintu otomatis berbasis RFID menggunakan Arduino Uno, modul RFID MFRC522, motor servo, dan LED indikator.

Sistem ini bekerja dengan membaca UID dari kartu RFID, lalu membandingkannya dengan UID yang sudah ditentukan di dalam program. Jika UID kartu sesuai, maka sistem akan memberikan akses dengan menyalakan LED dan menggerakkan servo sebagai simulasi membuka kunci pintu. Jika UID tidak sesuai, maka akses akan ditolak dan pintu tetap dalam kondisi terkunci.

Proyek ini dibuat sebagai simulasi dasar sistem kontrol akses yang dapat diterapkan pada kunci pintu otomatis, sistem keamanan ruangan, sistem absensi, dan sistem akses berbasis kartu RFID.

---

## Fitur

- Membaca UID kartu RFID menggunakan modul MFRC522
- Membandingkan UID kartu dengan UID yang sudah terdaftar
- Mengontrol servo sebagai simulasi kunci pintu
- LED sebagai indikator akses diterima
- Menampilkan status akses melalui Serial Monitor
- Dapat dijalankan menggunakan simulator Wokwi
- Cocok sebagai proyek dasar sistem tertanam dan kendali akses

---

## Komponen

| Komponen | Keterangan |
|---|---|
| Arduino Uno | Mikrokontroler utama |
| Pembaca RFID MFRC522 | Modul pembaca kartu RFID |
| Kartu atau tag RFID | Kartu akses |
| Motor servo | Aktuator simulasi kunci pintu |
| LED | Indikator akses diterima |
| Kabel penghubung | Penghubung rangkaian |

---

## Konfigurasi pin

| Komponen | Pin Arduino |
|---|---|
| RFID SDA | D10 |
| RFID RST | D9 |
| RFID SCK | D13 |
| RFID MOSI | D11 |
| RFID MISO | D12 |
| RFID 3.3V | 3.3V |
| RFID GND | GND |
| Sinyal servo | D3 |
| Servo VCC | 5V |
| Servo GND | GND |
| Anoda LED | D4 |
| Katoda LED | GND |

---

## Cara kerja

Sistem membaca UID dari kartu RFID menggunakan modul MFRC522. UID tersebut kemudian dibandingkan dengan UID yang sudah terdaftar di dalam program.

Jika UID sesuai, LED akan menyala dan servo bergerak ke posisi 90° sebagai simulasi pintu terbuka. Setelah empat detik, servo kembali ke posisi 0° sebagai kondisi terkunci.

Jika UID tidak sesuai, akses ditolak dan servo tetap berada pada posisi terkunci.

---

## Logika program

```cpp
if (cardID == "11223344") {
  Serial.println("Authorized Access");

  digitalWrite(LED_PIN, HIGH);

  lockServo.write(90);
  delay(4000);

  lockServo.write(0);

  digitalWrite(LED_PIN, LOW);

  Serial.println("Door Locked Again");
}
else {
  Serial.println("Unauthorized Card");

  digitalWrite(LED_PIN, LOW);
}
```

Kode di atas digunakan untuk mengecek apakah UID kartu sesuai dengan UID yang sudah diizinkan. Jika sesuai, servo akan bergerak membuka kunci. Jika tidak sesuai, sistem akan menolak akses.

---

## Catatan penting

UID berikut masih berupa contoh:

```cpp
if (cardID == "11223344")
```

Untuk menggunakan kartu RFID asli atau kartu RFID di Wokwi, jalankan simulasi terlebih dahulu lalu lihat UID yang muncul di Serial Monitor.

Contoh keluaran:

```text
Detected UID : A1B2C3D4
```

Setelah UID asli diketahui, ganti bagian kode menjadi:

```cpp
if (cardID == "A1B2C3D4")
```

---

## Pustaka

Pustaka yang digunakan pada proyek ini:

```cpp
#include <SPI.h>
#include <MFRC522.h>
#include <Servo.h>
```

| Pustaka | Fungsi |
|---|---|
| SPI | Komunikasi antara Arduino dan modul RFID |
| MFRC522 | Membaca UID kartu RFID |
| Servo | Mengontrol motor servo |

---

## Struktur berkas

```text
RFID-SmartLock-System/
│
├── sketsa.ino
├── diagram.png
├── diagram.json
├── libraries.txt
└── README.md
```

---

## Keluaran yang diharapkan

Saat sistem pertama kali berjalan, Serial Monitor akan menampilkan:

```text
RFID Door Lock System Ready
Please Scan Card...
```

Jika kartu terdeteksi:

```text
Detected UID : XXXXXXXX
```

Jika kartu terdaftar, akses diterima dan kunci menutup kembali. Pesan berikut mengikuti keluaran asli [program Arduino](sketsa.ino) pada 9.600 baud.

```text
Authorized Access
Door Locked Again
```

Jika kartu tidak terdaftar, akses ditolak dan servo tetap di posisi terkunci.

```text
Unauthorized Card
```

---

## Tujuan proyek

Tujuan dari proyek ini adalah untuk memahami konsep dasar sistem kontrol akses berbasis RFID, komunikasi SPI, pembacaan UID kartu, serta penggunaan servo sebagai aktuator kunci otomatis.

Proyek ini juga dapat menjadi dasar pengembangan sistem keamanan yang lebih kompleks seperti:

- Kunci pintu otomatis
- Sistem absensi RFID
- Kendali akses ruangan
- Sistem keamanan laboratorium
- Pemantauan pintu berbasis IoT

---

## Pembuat

**Aldy Putra Manurung**  
Mahasiswa Teknik Elektro dengan minat pada IoT, sistem tertanam, integrasi sensor, pemantauan waktu nyata, dan otomasi berbasis Arduino.
