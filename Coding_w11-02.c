#include <stdio.h>

float average(int a, int b, int c) {    //ฟังชันคำนวณค่าเฉลี่ย
    return (a + b + c) / 3.0;   //คืนค่าคะแนนเฉลี่ยแบบทศนิยม
}
int main() {    //ฟังชันหลัก
    int a, b, c;    //ตัวแปรเก็บคะแนนวิชา

    printf("Enter Math score: ");   //แสดงผลข้อความ
    scanf("%d", &a);    //รับค่าจากคีย์บอร์ดและเก็บในตัวแปร a

    printf("Enter Physics score: ");    //แสดงผลข้อความ
    scanf("%d", &b);    //รับค่าจากคีย์บอร์ดและเก็บในตัวแปร b

    printf("Enter Chemistry score: ");  //แสดงผลข้อความ
    scanf("%d", &c);    //รับค่าจากคีย์บอร์ดและเก็บในตัวแปร c

    printf("\n");   //แสดงผลข้อความขึ้นบรรทัดใหม่
    printf("Math = %d\n", a);   //แสดงผลคะแนนที่รับมา 
    printf("Physics = %d\n", b);    //แสดงผลคะแนนที่รับมา        
    printf("Chemistry = %d\n", c);  //แสดงผลคะแนนที่รับมา      
    printf("Average = %.2f\n", average(a, b, c));   //แสดงผลคะแนนเฉลี่ยที่คำนวณได้แบบทศนิยม 2 ตำแหน่ง

    return 0;   //คืนค่า 0
}