#include <stdio.h>

// รับค่าคะแนนนักเรียน 3 คน คนละ 3 วิชา
void inputScores(float arr[3][3]) {
    for (int i = 0; i < 3; i++) {
        printf("Enter scores for Student %d:\n", i + 1);

        printf("Math: ");
        scanf("%f", &arr[i][0]);

        printf("Physics: ");
        scanf("%f", &arr[i][1]);

        printf("Chemistry: ");
        scanf("%f", &arr[i][2]);
    }
}

// แสดงตารางคะแนนของนักเรียน
void printTable(float arr[3][3]) {
    printf("\nScore Table:\n");
    printf("Student   Math     Physics   Chemistry\n");

    for (int i = 0; i < 3; i++) {
        printf("%-8d  %-8.2f %-8.2f %-8.2f\n", 
            i + 1, arr[i][0], arr[i][1], arr[i][2]);
    }
}

// คำนวณและแสดงค่าเฉลี่ยของแต่ละวิชา
void printAverage(float arr[3][3]) {
    float sumMath = 0, sumPhysics = 0, sumChem = 0;

    // รวมคะแนนของแต่ละวิชา
    for (int i = 0; i < 3; i++) {
        sumMath += arr[i][0];
        sumPhysics += arr[i][1];
        sumChem += arr[i][2];
    }

    // คำนวณค่าเฉลี่ย
    float avgMath = sumMath / 3.0;
    float avgPhysics = sumPhysics / 3.0;
    float avgChem = sumChem / 3.0;

    // แสดงผล
    printf("\nAverage per subject:\n");
    printf("Math: %.2f\n", avgMath);
    printf("Physics: %.2f\n", avgPhysics);
    printf("Chemistry: %.2f\n", avgChem);
}

int main() {
    float scores[3][3];  // 3 นักเรียน 3 วิชา

    // เรียกใช้แต่ละฟังก์ชัน
    inputScores(scores);      // รับคะแนน
    printTable(scores);       // แสดงตารางคะแนน
    printAverage(scores);     // แสดงค่าเฉลี่ยรายวิชา

    return 0;
}
