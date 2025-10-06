#include <stdio.h>

void inputScores(float arr[3][3]) {     //ฟังชันรับค่าคะแนน
    for (int i = 0; i < 3; i++) {   //ลูปรับค่าคะแนน 3 คน
        printf("Enter scores for Student %d:\n", i + 1);    //แสดงผลข้อความ
        printf("Math: ");   //แสดงผลข้อความ
        scanf("%f", &arr[i][0]);    //รับค่าจากคีย์บอร์ดและเก็บในตัวแปร arr[i][0]
        printf("Physics: ");    //แสดงผลข้อความ
        scanf("%f", &arr[i][1]);    //รับค่าจากคีย์บอร์ดและเก็บในตัวแปร arr[i][1]
        printf("Chemistry: ");  //แสดงผลข้อความ
        scanf("%f", &arr[i][2]);    //รับค่าจากคีย์บอร์ดและเก็บในตัวแปร arr[i][2]
    }    printf("\n");   //แสดงผลข้อความขึ้นบรรทัดใหม่
}  
void printTable(float arr[3][3]) {  //ฟังชันแสดงตารางคะแนน
    printf("Score Table:\n");   //แสดงผลข้อความ
    printf("Student   Math    Physics   Chemistry\n");  //แสดงผลข้อความ
    for (int i = 0; i < 3; i++) {   //ลูปแสดงตารางคะแนน 3 คน
        printf("%d         %.2f   %.2f     %.2f\n", i + 1, arr[i][0], arr[i][1], arr[i][2]);  //แสดงผลคะแนนที่รับมาแบบทศนิยม 2 ตำแหน่ง
    }
    printf("\n");   //แสดงผลข้อความขึ้นบรรทัดใหม่
}
void printAverage(float arr[3][3]) {    //ฟังชันแสดงคะแนนเฉลี่ยต่อวิชา
    float sumMath = 0, sumPhysics = 0, sumChemistry = 0;    //ตัวแปรเก็บผลรวมคะแนนแต่ละวิชา

    for (int i = 0; i < 3; i++) {   //ลูปคำนวณผลรวมคะแนนแต่ละวิชา
        sumMath += arr[i][0];   //เพิ่มค่าคะแนนวิชา Math
        sumPhysics += arr[i][1];    //เพิ่มค่าคะแนนวิชา Physics
        sumChemistry += arr[i][2];  //เพิ่มค่าคะแนนวิชา Chemistry
    }
    printf("Average per subject:\n");   //แสดงผลข้อความ
    printf("Math: %.2f\n", sumMath / 3);    //แสดงผลคะแนนเฉลี่ยวิชา Math แบบทศนิยม 2 ตำแหน่ง
    printf("Physics: %.2f\n", sumPhysics / 3);  //แสดงผลคะแนนเฉลี่ยวิชา Physics แบบทศนิยม 2 ตำแหน่ง
    printf("Chemistry: %.2f\n", sumChemistry / 3);  //แสดงผลคะแนนเฉลี่ยวิชา Chemistry แบบทศนิยม 2 ตำแหน่ง
}
int main() {    //ฟังชันหลัก
    float scores[3][3]; //ตัวแปรเก็บคะแนน 3 คน 3 วิชา

    inputScores(scores);    //เรียกใช้ฟังชัน
    printTable(scores);  //เรียกใช้ฟังชัน
    printAverage(scores);   //เรียกใช้ฟังชัน

    return 0;   //คืนค่า 0
}