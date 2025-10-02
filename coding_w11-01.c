#include <stdio.h>

// ฟังก์ชันเพื่อรับและแสดงคะแนน (ไม่มีค่าที่ return กลับ และมี parameter)
void inputAndShow(int math, int physics, int chemistry) {
    // แสดงผลคะแนนที่รับเข้ามา
    printf("Scores: Math = %d, Physics = %d, Chemistry = %d\n", math, physics, chemistry);
}

int main() {
    int math, physics, chemistry;

    // รับค่าคะแนนจากผู้ใช้
    printf("Enter Math: ");
    scanf("%d", &math);

    printf("Enter Physics: ");
    scanf("%d", &physics);

    printf("Enter Chemistry: ");
    scanf("%d", &chemistry);

    // เรียกใช้ฟังก์ชันพร้อมส่งค่าคะแนนเข้าไป
    inputAndShow(math, physics, chemistry);

    return 0;
}
