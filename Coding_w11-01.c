#include <stdio.h>

void inputAndShow() {   //ฟังชันรับค่าและแสดงผล
    int math, physics, chemistry;   //ตัวแปรเก็บคะแนนวิชา
    
    printf("Enter Math: "); //แสดงผลข้อความ
    scanf("%d", &math);     //รับค่าจากคีย์บอร์ดและเก็บในตัวแปร math
    
    printf("Enter Physics: ");  //แสดงผลข้อความ
    scanf("%d", &physics);   //รับค่าจากคีย์บอร์ดและเก็บในตัวแปร physics
    
    printf("Enter Chemistry: ");    //แสดงผลข้อความ
    scanf("%d", &chemistry);    //รับค่าจากคีย์บอร์ดและเก็บในตัวแปร chemistry

    printf("\n");   //แสดงผลข้อความขึ้นบรรทัดใหม่
    printf("Score: Math = %d, Physics = %d, Chemistry =%d\n", math, physics, chemistry );   //แสดงผลคะแนนที่รับมา
}
int main() {    //ฟังชันหลัก
    inputAndShow();  //เรียกใช้ฟังชัน
    
    return 0;   //คืนค่า 0 
}