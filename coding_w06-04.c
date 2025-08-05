#include <stdio.h> 

int main() {
    // ตัวอย่างที่ 1: x = x - 4.0
    double x1 = 10.0, x2 = 10.0; // กำหนดค่าเริ่มต้นของ x1 และ x2 เป็น 10.0
    x1 = x1 - 4.0; // แบบเต็ม: ลบ 4.0 ออกจาก x1
    x2 -= 4.0; // แบบย่อ: ลบ 4.0 จาก x2 เช่นเดียวกัน
    printf("1) x1 = %.2f, x2 = %.2f\n", x1, x2); // แสดงผลลัพธ์

    // ตัวอย่างที่ 2: x = 6.5 * x
    x1 = 2.0; x2 = 2.0; // เริ่มต้นใหม่ที่ค่า 2.0
    x1 = 6.5 * x1; // แบบเต็ม: คูณ x1 ด้วย 6.5
    x2 *= 6.5; // แบบย่อ: คูณ x2 ด้วย 6.5
    printf("2) x1 = %.2f, x2 = %.2f\n", x1, x2);

    // ตัวอย่างที่ 3: x = x % (y + z * a)
    int x3 = 35, x4 = 35; // ตัวแปรชนิดจำนวนเต็ม สำหรับการหารเอาเศษ
    int y = 3, z = 2, a = 4; // กำหนดค่าตัวแปรที่เกี่ยวข้อง
    x3 = x3 % (y + z * a); // แบบเต็ม: คำนวณ y + z*a แล้วหาเศษของ x3
    x4 %= (y + z * a); // แบบย่อ: ทำเหมือนกันในรูปย่อ
    printf("3) x3 = %d, x4 = %d\n", x3, x4);

    // ตัวอย่างที่ 4: x = x / (2.0 * x)
    x1 = 4.0; x2 = 4.0;
    x1 = x1 / (2.0 * x1); // แบบเต็ม: หาร x1 ด้วย (2 * x1)
    x2 /= (2.0 * x2); // แบบย่อ: ทำเหมือนกัน
    printf("4) x1 = %.2f, x2 = %.2f\n", x1, x2);

    // ตัวอย่างที่ 5: total = total + (price * quantity - discount)
    float total1 = 100.0, total2 = 100.0;
    float price = 20.0, quantity = 3.0, discount = 10.0;
    total1 = total1 + (price * quantity - discount); // แบบเต็ม: คำนวณมูลค่ารวมแล้วบวกเข้า total1
    total2 += (price * quantity - discount); // แบบย่อ: ทำเหมือนกัน
    printf("5) total1 = %.2f, total2 = %.2f\n", total1, total2);

    // ตัวอย่างที่ 6: x = x * (1 + rate / 100)
    x1 = 100.0; x2 = 100.0;
    double rate = 5.0;
    x1 = x1 * (1 + rate / 100); // แบบเต็ม: คูณ x1 กับ (1 + อัตราร้อยละ)
    x2 *= (1 + rate / 100); // แบบย่อ: ทำเหมือนกัน
    printf("6) x1 = %.2f, x2 = %.2f\n", x1, x2);

    // ตัวอย่างที่ 7: score = score - (penalty * (mistake + 1))
    int score1 = 80, score2 = 80;
    int penalty = 2, mistake = 3;
    score1 = score1 - (penalty * (mistake + 1)); // แบบเต็ม: หักคะแนนจาก score1 ตามจำนวนความผิดพลาด
    score2 -= (penalty * (mistake + 1)); // แบบย่อ: ทำเหมือนกัน
    printf("7) score1 = %d, score2 = %d\n", score1, score2);

    return 0;
}