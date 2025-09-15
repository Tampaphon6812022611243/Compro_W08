#include <stdio.h>

int main(){
    int x , y ;

    printf("Enter start number: ",x);
    scanf("%d",&x);
    printf("Enter stop number: ",y);
    scanf("%d",&y);

   
    printf("Start number is %d and stop number is %d\n",x , y);
    printf("----------------\n");
    printf("Sequence from start to stop: ");

    while( x <= y ) {
        printf("%d ",x);
        x+=1;
    }
    printf("\nThank you.");
    return 0;

} // โปรแกรมนี้รับค่าตัวเลขเริ่มต้น (x) และตัวเลขสิ้นสุด (y) จากผู้ใช้
// printf("Enter start number: ", x); 
// บรรทัดนี้ใส่ตัวแปร x เข้าไปใน printf โดยไม่จำเป็น — จริงๆ ควรเขียนแค่:
// printf("Enter start number: "); 
// เพราะ printf ไม่ได้ใช้ค่าตัวแปรตรงนี้เลย
// scanf("%d",&x); และ scanf("%d",&y); 
// รับค่าที่ผู้ใช้ป้อนเข้ามาแล้วเก็บไว้ในตัวแปร x และ y
// โปรแกรมแสดงค่าเริ่มต้นและค่าสิ้นสุดที่ผู้ใช้กรอก
// จากนั้นแสดงเลขลำดับจาก x ถึง y โดยใช้ลูป while
// ภายในลูป while:
// โปรแกรมจะพิมพ์ค่าของ x แล้วเพิ่มค่า x ทีละ 1 จนกว่า x จะมากกว่า y
// ผลลัพธ์ เช่น:
// Enter start number: 3
// Enter stop number: 7
// Start number is 3 and stop number is 7
// ----------------
// Sequence from start to stop: 3 4 5 6 7
// Thank you.
// หมายเหตุเพิ่มเติม:
// - หาก x มากกว่า y ตั้งแต่แรก ลูป while จะไม่ทำงานเลย
// - โปรแกรมนี้เหมาะสำหรับกรณีที่ x ≤ y เท่านั้น
