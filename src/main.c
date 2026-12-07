#include <stdio.h>
#include "student.h"

int main(void)
{
    student_add(1001, "张三", 88.0);
    student_add(1002, "李四", 92.5);
    student_add(1003, "王五", 76.0);

    printf("%-8s %-12s %6s\n", "ID", "Name", "Score");
    student_list();
    printf("average = %.2f\n", student_average());
    return 0;
}
