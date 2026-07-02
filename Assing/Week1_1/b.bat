@echo off
:: เปลี่ยนหน้าต่าง Command Prompt ให้รองรับภาษาไทย (UTF-8)
chcp 65001 > nul

echo กำลังเริ่มรันโปรแกรม Python...
echo ----------------------------------------

:: สั่งรันไฟล์ Python (ใส่เครื่องหมายคำพูดครอบไว้เพราะ Path มีการเว้นวรรคตรง week 1)
python "C:\kmutnb\learn\IOT\week 1\Assing\Week1_1\Week1_1.py"

echo ----------------------------------------
echo โปรแกรมทำงานเสร็จสิ้นแล้ว
pause