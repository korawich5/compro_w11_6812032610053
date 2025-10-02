#include <stdio.h>

// ฟังก์ชันหาค่าเฉลี่ย
float average(int a, int b, int c) {
    return (a + b + c) / 3.0;   // ต้องหารด้วย 3.0 เพื่อให้ได้ค่า float
}

int main() {
    int math, physics, chemistry;
    float avg;

    // รับค่าคะแนน 3 วิชา
    printf("Enter Math score: ");
    scanf("%d", &math);

    printf("Enter Physics score: ");
    scanf("%d", &physics);

    printf("Enter Chemistry score: ");
    scanf("%d", &chemistry);

    // เรียกใช้ฟังก์ชัน average
    avg = average(math, physics, chemistry);

    // แสดงผลลัพธ์
    printf("\nMath = %d\n", math);
    printf("Physics = %d\n", physics);
    printf("Chemistry = %d\n", chemistry);
    printf("Average = %.2f\n", avg);

    return 0;
}
