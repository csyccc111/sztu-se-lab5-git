#include <stdio.h>
#include "student.h"

int main(void)
{
    student_add(1001, "张三", 88.0);
    student_add(1002, "李四", 92.5);
    student_add(1003, "王五", 76.0);

    puts("ID\tName\tScore");
    student_list();
    printf("average = %.2f\n", student_average());
    return 0;
}
