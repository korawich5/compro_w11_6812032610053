#include <stdio.h>

#define STUDENTS 3
#define SUBJECTS 3

// ฟังก์ชันรับค่าคะแนน
void inputScores(float arr[STUDENTS][SUBJECTS]) {
    for (int i = 0; i < STUDENTS; i++) {
        printf("Enter scores for Student %d:\n", i + 1);
        printf("Math: ");
        scanf("%f", &arr[i][0]);
        printf("Physics: ");
        scanf("%f", &arr[i][1]);
        printf("Chemistry: ");
        scanf("%f", &arr[i][2]);
    }
}

// ฟังก์ชันแสดงตารางคะแนน
void printTable(float arr[STUDENTS][SUBJECTS]) {
    printf("\nScore Table:\n");
    printf("Student\t  Math\t  Physics\tChemistry\n");
    for (int i = 0; i < STUDENTS; i++) {
        printf("%d\t", i + 1);
        for (int j = 0; j < SUBJECTS; j++) {
            printf("%7.2f\t", arr[i][j]);
        }
        printf("\n");
    }
}

// ฟังก์ชันหาค่าเฉลี่ยของแต่ละวิชา
void printAverage(float arr[STUDENTS][SUBJECTS]) {
    float sum[SUBJECTS] = {0};
    float avg[SUBJECTS];

    for (int j = 0; j < SUBJECTS; j++) {
        for (int i = 0; i < STUDENTS; i++) {
            sum[j] += arr[i][j];
        }
        avg[j] = sum[j] / STUDENTS;
    }

    printf("\nAverage per subject:\n");
    printf("Math: %.2f\n", avg[0]);
    printf("Physics: %.2f\n", avg[1]);
    printf("Chemistry: %.2f\n", avg[2]);
}

int main() {
    float scores[STUDENTS][SUBJECTS];

    // เรียกใช้ฟังก์ชัน
    inputScores(scores);
    printTable(scores);
    printAverage(scores);

    return 0;
}
