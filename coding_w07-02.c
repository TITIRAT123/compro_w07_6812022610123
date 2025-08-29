#include <stdio.h>

int main (){
    int x, y; //ประกาศตัวแปรสำหรับเก็บค่าจำนวนเต็ม 2 ตัว

    //รับค่าจากผู้ใช้
    printf("Enter value of x: ");
    scanf("%d", &x);
    printf("Enter value of y: ");
    scanf("%d", &y);


    //เปรียบเทียบค่า x และ y
    if (x > y) {
        printf("x is greater than y\n"); //กรณี x มากกว่า y
    }
   else if (x < y) {
        printf("x is less than y\n"); //กรณี x น้อยกว่า y
    }
    else {
        printf("x is equal to y\n"); //กรณี x เท่ากับ y
    }

    return 0; //จบโปรแกรม
    
}

// โปรแกรมนี้ทำหน้าที่รับค่าจำนวนเต็ม 2 ตัว(x และ y)
// จากนั้นนำมาเปรียบเทียบกัน
// ถ้า x > y จะแสดงผลว่า "x is greater than y"
// ถ้า x < y จะแสดงผลว่า "x is less than y"
// ถ้า x == y จะแสดงผลว่า "x is equal to y"
// โปรแกรมนี้จึงสามารถบอกความสัมพันธ์ระหว่างตัวเลขทั้งสองได้คบถ้วน