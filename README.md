# RFID Smart Lock System

## Project Overview

RFID Smart Lock System adalah proyek sistem kunci pintu otomatis berbasis RFID menggunakan Arduino Uno, modul RFID MFRC522, motor servo, dan LED indikator.

Sistem ini bekerja dengan membaca UID dari kartu RFID, lalu membandingkannya dengan UID yang sudah ditentukan di dalam program. Jika UID kartu sesuai, maka sistem akan memberikan akses dengan menyalakan LED dan menggerakkan servo sebagai simulasi membuka kunci pintu. Jika UID tidak sesuai, maka akses akan ditolak dan pintu tetap dalam kondisi terkunci.

Proyek ini dibuat sebagai simulasi dasar sistem kontrol akses yang dapat diterapkan pada smart door lock, sistem keamanan ruangan, sistem absensi, dan sistem akses berbasis kartu RFID.

---

## Features

- Membaca UID kartu RFID menggunakan modul MFRC522
- Membandingkan UID kartu dengan UID yang sudah terdaftar
- Mengontrol servo sebagai simulasi kunci pintu
- LED sebagai indikator akses diterima
- Menampilkan status akses melalui Serial Monitor
- Dapat dijalankan menggunakan Wokwi Simulator
- Cocok sebagai proyek dasar embedded system dan access control system

---

## Components Used

| Component | Description |
|---|---|
| Arduino Uno | Mikrokontroler utama |
| MFRC522 RFID Reader | Modul pembaca kartu RFID |
| RFID Card/Tag | Kartu akses |
| Servo Motor | Aktuator simulasi kunci pintu |
| LED | Indikator akses diterima |
| Jumper Wires | Penghubung rangkaian |

---

## Pin Configuration

| Component | Arduino Pin |
|---|---|
| RFID SDA | D10 |
| RFID RST | D9 |
| RFID SCK | D13 |
| RFID MOSI | D11 |
| RFID MISO | D12 |
| RFID 3.3V | 3.3V |
| RFID GND | GND |
| Servo Signal | D3 |
| Servo VCC | 5V |
| Servo GND | GND |
| LED Anode | D4 |
| LED Cathode | GND |

---

## How It Works

Sistem membaca UID dari kartu RFID menggunakan modul MFRC522. UID tersebut kemudian dibandingkan dengan UID yang sudah terdaftar di dalam program.

Jika UID sesuai, LED akan menyala dan servo bergerak ke posisi 90° sebagai simulasi pintu terbuka. Setelah beberapa detik, servo kembali ke posisi 0° sebagai kondisi terkunci.

Jika UID tidak sesuai, akses ditolak dan servo tetap berada pada posisi terkunci.

---

## Program Logic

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

## Important Note

UID berikut masih berupa contoh:

```cpp
if (cardID == "11223344")
```

Untuk menggunakan kartu RFID asli atau kartu RFID di Wokwi, jalankan simulasi terlebih dahulu lalu lihat UID yang muncul di Serial Monitor.

Contoh output:

```text
Detected UID : A1B2C3D4
```

Setelah UID asli diketahui, ganti bagian kode menjadi:

```cpp
if (cardID == "A1B2C3D4")
```

---

## Libraries Used

Library yang digunakan pada proyek ini:

```cpp
#include <SPI.h>
#include <MFRC522.h>
#include <Servo.h>
```

| Library | Function |
|---|---|
| SPI | Komunikasi antara Arduino dan RFID module |
| MFRC522 | Membaca UID kartu RFID |
| Servo | Mengontrol motor servo |

---

## File Structure

```text
RFID-SmartLock-System/
│
├── rfid_smartlock_system.ino
├── diagram.json
├── libraries.txt
└── README.md
```

---

## Expected Output

Saat sistem pertama kali berjalan, Serial Monitor akan menampilkan:

```text
RFID Door Lock System Ready
Please Scan Card...
```

Jika kartu terdeteksi:

```text
Detected UID : XXXXXXXX
```

Jika kartu terdaftar:

```text
Authorized Access
Door Locked Again
```

Jika kartu tidak terdaftar:

```text
Unauthorized Card
```

---

## Project Purpose

Tujuan dari proyek ini adalah untuk memahami konsep dasar sistem kontrol akses berbasis RFID, komunikasi SPI, pembacaan UID kartu, serta penggunaan servo sebagai aktuator kunci otomatis.

Proyek ini juga dapat menjadi dasar pengembangan sistem keamanan yang lebih kompleks seperti:

- Smart door lock
- Sistem absensi RFID
- Access control room
- Sistem keamanan laboratorium
- IoT-based door monitoring system

---

## Author

**Aldy Putra Manurung**  
Electrical Engineering Student  

Interested in:

- Internet of Things
- Embedded Systems
- Arduino Projects
- Sensor Integration
- Real-Time Monitoring Systems
- Smart Automation System

---

## Repository Description

RFID-based smart door lock system using Arduino Uno, MFRC522 RFID reader, servo motor, and LED indicator.