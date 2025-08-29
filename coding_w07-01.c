#include <stdio.h>

int main (){
    float score; //ตัวแปรคะแนนสอบ

    //รับคะแนนสอบจากผู้ใช้
    printf("Enter your midturm score: ");
    scanf("%f",&score);

    //ตรวจสอบเงื่อนไข ถ้าคะแนน >= ให้บวกเพิ่มอีก 5%
    if (score >= 50) {
        score = score * 1.05; //เพิ่มคะแนนพิเศษ 5%
    }
    //แสดงคะแนนรวม (หลังเพิ่มคะแนนพิเศษถ้ามี)
    printf("Total score: %.2f\n", score);
    //แสดงข้อความบอกว่าการประเมินเสร็จสมบูรณ์
    printf("End of evaluation\n");

    return 0; //จบโปรแกรม
    
}