#include <WiFi.h>
#include <WebServer.h>

// ตั้งค่า Wi-Fi
const char* ssid = "BB";
const char* password = "12345678";

// สร้าง WebServer ที่พอร์ต 80
WebServer server(80);

// กำหนดขาที่ต้องการควบคุม (GPIO 1)
const int outputPin = 1;
bool pinState = false; // เก็บสถานะปัจจุบัน (false = ปิด, true = เปิด)

// ฟังก์ชันสำหรับสร้างหน้า HTML
String getHTML() {
  String stateText = pinState ? "ON" : "OFF";
  String buttonColor = pinState ? "#f44336" : "#4CAF50"; // แดงเพื่อปิด, เขียวเพื่อเปิด
  String buttonText = pinState ? "Turn OFF" : "Turn ON";

  String html = "<!DOCTYPE html><html>";
  html += "<head><meta charset=\"UTF-8\"><meta name=\"viewport\" content=\"width=device-width, initial-scale=1\">";
  html += "<title>ESP32 Web Control</title>";
  html += "<style>";
  html += "body { font-family: Arial, sans-serif; text-align: center; margin-top: 50px; background-color: #f2f2f2; }";
  html += "h1 { color: #333; }";
  html += ".btn { display: inline-block; padding: 20px 40px; font-size: 24px; font-weight: bold; color: white; background-color: " + buttonColor + "; text-decoration: none; border-radius: 8px; transition: 0.3s; box-shadow: 0 4px 6px rgba(0,0,0,0.1); }";
  html += ".btn:hover { opacity: 0.8; }";
  html += "</style></head><body>";
  
  html += "<h1>ESP32 Pin 1 Control</h1>";
  html += "<p style=\"font-size: 20px;\">Current Status: <strong>" + stateText + "</strong></p>";
  
  // ปุ่มกดสำหรับเปลี่ยนสถานะ (ส่ง Request ไปที่ /toggle)
  html += "<a href=\"/toggle\" class=\"btn\">" + buttonText + "</a>";
  
  html += "</body></html>";
  return html;
}

// เมื่อมีคนเข้าหน้าเว็บหลัก (Root)
void handleRoot() {
  server.send(200, "text/html", getHTML());
}

// เมื่อมีการกดปุ่ม (เข้า URL /toggle)
void handleToggle() {
  pinState = !pinState; // สลับสถานะ
  digitalWrite(outputPin, pinState ? HIGH : LOW); // สั่งงาน Pin 1
  
  // Redirect กลับไปที่หน้าหลักทันทีหลังจากทำงานเสร็จ
  server.sendHeader("Location", "/");
  server.send(303);
}

void setup() {
  // ตั้งค่า Pin
  pinMode(outputPin, OUTPUT);
  digitalWrite(outputPin, LOW);

  // เริ่มต้นเชื่อมต่อ Wi-Fi
  WiFi.begin(ssid, password);
  
  // รอจนกว่าจะเชื่อมต่อสำเร็จ
  // หมายเหตุ: ไม่ใช้ Serial.print เพื่อหลีกเลี่ยงการกวน GPIO 1 (TX0)
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
  }

  // กำหนดเส้นทาง (Routes) ของ Web Server
  server.on("/", handleRoot);
  server.on("/toggle", handleToggle);

  // เริ่มรัน Server
  server.begin();
}

void loop() {
  // ให้ Server รอรับคำสั่งจาก Client (Web Browser)
  server.handleClient();
}