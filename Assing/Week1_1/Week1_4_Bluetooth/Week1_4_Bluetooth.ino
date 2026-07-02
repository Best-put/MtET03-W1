#include "BluetoothSerial.h"

// ตรวจสอบว่าเปิดใช้งาน Bluetooth ใน ESP32 หรือยัง
#if !defined(CONFIG_BT_ENABLED) || !defined(CONFIG_BLUEDROID_ENABLED)
#error Bluetooth is not enabled! Please run `make menuconfig` to and enable it
#endif

BluetoothSerial SerialBT;

void setup() {
  Serial.begin(115200); // ตั้งค่า Baud rate สำหรับ Serial Monitor
  
  // กำหนดชื่อ Bluetooth ที่จะไปแสดงบนโทรศัพท์มือถือ (เปลี่ยนชื่อได้)
  SerialBT.begin("ESP32_Bluetooththth"); 
  
  Serial.println("Bluetooth เริ่มทำงานแล้ว!");
  Serial.println("ค้นหาและจับคู่ 'ESP32_Bluetooththth' ในโทรศัพท์ของคุณได้เลย");
}

void loop() {
  // 1. รับข้อมูลจาก โทรศัพท์ (Bluetooth) -> ส่งไปแสดงผลบนหน้าจอคอมพิวเตอร์ (Serial Monitor)
  if (SerialBT.available()) {
    Serial.write(SerialBT.read());
  }
  
  // 2. รับข้อมูลจากการพิมพ์ในคอมพิวเตอร์ (Serial Monitor) -> ส่งไปแสดงผลบน โทรศัพท์ (Bluetooth)
  if (Serial.available()) {
    SerialBT.write(Serial.read());
  }
}