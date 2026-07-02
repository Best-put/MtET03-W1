import customtkinter as ctk

# ตั้งค่าธีมหลักเป็นสีฟ้า (Blue) และโหมดมืด (Dark) เพื่อความโมเดิร์น
ctk.set_appearance_mode("Dark")
ctk.set_default_color_theme("blue")


class BlueCalculator(ctk.CTk):

    def __init__(self):
        super().__init__()

        # ตั้งค่าหน้าต่างโปรแกรม
        self.title("Blue Calculator")
        self.geometry("360x520")
        self.resizable(False, False)

        # ตัวแปรสำหรับเก็บค่าคำนวณ
        self.expression = ""

        # ส่วนแสดงผล (Screen)
        self.screen_var = ctk.StringVar(value="0")
        self.create_screen()

        # ส่วนปุ่มกด (Buttons)
        self.create_buttons()

    def create_screen(self):
        # หน้าจอแสดงตัวเลข ดีไซน์โค้งมน โทนสีน้ำเงินเข้ม
        self.screen = ctk.CTkLabel(
            self,
            textvariable=self.screen_var,
            font=("Segoe UI", 36, "bold"),
            anchor="e",
            fg_color="#1a2634",  # สีน้ำเงินเข้ม/เทา
            text_color="#64B5F6",  # สีฟ้าสว่าง
            corner_radius=15,
            height=90,
        )
        self.screen.pack(pady=(20, 10), padx=20, fill="x")

    def create_buttons(self):
        # โครงสร้างปุ่ม (ข้อความ, แถว, คอลัมน์, ชนิดของปุ่ม)
        buttons = [
            ("C", 0, 0, "clear"),
            ("(", 0, 1, "util"),
            (")", 0, 2, "util"),
            ("/", 0, 3, "operator"),
            ("7", 1, 0, "num"),
            ("8", 1, 1, "num"),
            ("9", 1, 2, "num"),
            ("*", 1, 3, "operator"),
            ("4", 2, 0, "num"),
            ("5", 2, 1, "num"),
            ("6", 2, 2, "num"),
            ("-", 2, 3, "operator"),
            ("1", 3, 0, "num"),
            ("2", 3, 1, "num"),
            ("3", 3, 2, "num"),
            ("+", 3, 3, "operator"),
            ("0", 4, 0, "num"),
            (".", 4, 1, "num"),
            ("⌫", 4, 2, "util"),
            ("=", 4, 3, "equal"),
        ]

        # สร้างเฟรมสำหรับวางปุ่ม
        button_frame = ctk.CTkFrame(self, fg_color="transparent")
        button_frame.pack(padx=15, pady=10, fill="both", expand=True)

        # ตั้งค่า Grid ให้ยืดหยุ่นเท่ากันทุกช่อง
        for i in range(5):
            button_frame.rowconfigure(i, weight=1)
        for i in range(4):
            button_frame.columnconfigure(i, weight=1)

        # ลูปเพื่อสร้างและวางปุ่มตามสไตล์สีฟ้าเฉดต่างๆ
        for text, row, col, btn_type in buttons:
            if btn_type == "num":
                bg_color = "#2c3e50"  # ปุ่มตัวเลข สีน้ำเงินเทาเข้ม
                hover_color = "#34495e"
                text_color = "#ffffff"
            elif btn_type == "operator":
                bg_color = "#1e88e5"  # ปุ่มเครื่องหมาย สีฟ้าสดใส
                hover_color = "#1565c0"
                text_color = "#ffffff"
            elif btn_type == "clear":
                bg_color = "#e53935"  # ปุ่มล้างค่า สีแดงเด่นชัด
                hover_color = "#b71c1c"
                text_color = "#ffffff"
            elif btn_type == "equal":
                bg_color = "#00bcd4"  # ปุ่มเท่ากับ สีฟ้าอมเขียว (Cyan)
                hover_color = "#0097a7"
                text_color = "#ffffff"
            else:  #พวกวงเล็บ หรือ ปุ่มลบตัวเลขทีละตัว
                bg_color = "#455a64"
                hover_color = "#37474f"
                text_color = "#e0e0e0"

            button = ctk.CTkButton(
                button_frame,
                text=text,
                font=("Segoe UI", 20, "bold"),
                fg_color=bg_color,
                hover_color=hover_color,
                text_color=text_color,
                corner_radius=12,
                command=lambda t=text: self.on_button_click(t),
            )
            button.grid(row=row, column=col, padx=5, pady=5, sticky="nsew")

    def on_button_click(self, char):
        if char == "C":
            self.expression = ""
            self.screen_var.set("0")
        elif char == "⌫":
            self.expression = self.expression[:-1]
            self.screen_var.set(self.expression if self.expression else "0")
        elif char == "=":
            try:
                # คำนวณผลลัพธ์
                result = str(eval(self.expression))
                # ถ้าผลลัพธ์ยาวเกินไปให้ปัดทศนิยม
                if len(result) > 12 and "." in result:
                    result = f"{float(result):.4f}"
                self.screen_var.set(result)
                self.expression = result
            except:
                self.screen_var.set("Error")
                self.expression = ""
        else:
            if self.screen_var.get() == "0" and char in "0123456789(":
                self.expression = char
            else:
                self.expression += char
            self.screen_var.set(self.expression)


if __name__ == "__main__":
    app = BlueCalculator()
    app.mainloop()