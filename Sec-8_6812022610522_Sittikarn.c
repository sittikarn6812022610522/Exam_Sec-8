#include <stdio.h>

int main() {
    //ประกาศตัวแปร
    int num_book;
    int x;
    int day;
    char type;
    //รับค่าจำนวนหนังสือที่คืนล่าช้า
     printf("*** Library Fine Calculator ***");
    printf("Enter number of late books(1-10): "); 
    scanf("%d", &num_book); 
    
   //รับค่าวันที่คืนล่าช้าของแต่ละเล่ม ไล่ตั้งแต่หนังสือเล่มที่1จนถึงเล่มที่ผู้กรอกได้กรอกไว้
    for (x = 0; x < num_book; x++) {

        printf("Enter late days for Books %d: ", x + 1);
        scanf("%d", &day);
}
    
    //รับค่าประเภทหนังสือ
    printf("Enter book type(F,A,R): " ); 
    scanf("%d/n", &type);

     printf("--- Fine Summary --- \n");
    //แสดงประเภทหนังสือพร้อมวิธีการคำนวณค่าใช้จ่ายตามชนิดที่ผู้กรอกกรอกไว้ดังนี้
    //ถ้าผู้กรอกกรอกชนิดหนังสือ = A จะแสดงผลว่า Book Type: วิชาการ(10 THB/day + 15percent fee)
    if (type = 'A') {
    printf("Book Type: วิชาการ(10 THB/day + 15percent fee)\n");
    }
    //ถ้าผู้กรอกกรอกชนิดหนังสือ = F จะแสดงผลว่า Book Type: นิยาย(5 THB/day - 10percent bonus)
    else if (type = 'F') {
         printf("Book Type: นิยาย(5 THB/day - 10percent bonus)\n");
    }
     //ถ้าผู้กรอกกรอกวันที่มากกว่า40วัน จะแสดงผลว่า Book Type: วารสารอ้างอิง(25 THB/day + 5percent)
    else if (day > 40) {
         printf("Book Type: วารสารอ้างอิง(25 THB/day + 5percent)\n");
    }
    //นอกเหนือจากนั้น จะแสดงผลว่า Book Type: วารสารอ้างอิง(25 THB/day )
    else {
        printf("Book Type: วารสารอ้างอิง(25 THB/day )\n");
    }
    
     printf("Late Days Recorded (%d): ",day );
    printf("%d", x);
    return 0;
}
