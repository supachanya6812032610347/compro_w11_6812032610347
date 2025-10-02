#include <stdio.h>

// ฟังก์ชันสำหรับคำนวณค่าเฉลี่ยของคะแนน 3 วิชา
float average(int a, int b, int c) {
    float avg = (a + b + c) / 3.0;  // ใช้ 3.0 เพื่อให้ได้ค่าเฉลี่ยแบบทศนิยม
    return avg;  // คืนค่าค่าเฉลี่ยกลับไป
}

int main() {
    int math, physics, chemistry;
    float avg;

    // รับค่าคะแนนจากผู้ใช้
    printf("Enter Math score: ");
    scanf("%d", &math);

    printf("Enter Physics score: ");
    scanf("%d", &physics);

    printf("Enter Chemistry score: ");
    scanf("%d", &chemistry);

    // เรียกใช้ฟังก์ชัน average เพื่อคำนวณค่าเฉลี่ย และเก็บผลลัพธ์ในตัวแปร avg
    avg = average(math, physics, chemistry);

    // แสดงคะแนนแต่ละวิชา
    printf("\nMath = %d\n", math);
    printf("Physics = %d\n", physics);
    printf("Chemistry = %d\n", chemistry);

    // แสดงค่าเฉลี่ย
    printf("Average = %.2f\n", avg);  // แสดงทศนิยม 2 ตำแหน่ง

    return 0;
}
